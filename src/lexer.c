#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "../include/tokens.h"

typedef struct {
    const char* source;
    int pos;
    int line;
} Lexer;

Lexer* lexer_init(const char* source) {
    Lexer* lexer = malloc(sizeof(Lexer));
    lexer->source = source;
    lexer->pos = 0;
    lexer->line = 1;
    return lexer;
}

Token lexer_next_token(Lexer* lexer) {
    while (lexer->source[lexer->pos] != '\0') {
        char c = lexer->source[lexer->pos];

        if (isspace(c)) {
            if (c == '\n') lexer->line++;
            lexer->pos++;
            continue;
        }

        if (isdigit(c)) {
            int start = lexer->pos;
            while (isdigit(lexer->source[lexer->pos])) lexer->pos++;
            int len = lexer->pos - start;
            char* val = malloc(len + 1);
            strncpy(val, &lexer->source[start], len);
            val[len] = '\0';
            return (Token){TOKEN_INT, val, lexer->line};
        }

        if (isalpha(c) || c == '_') {
            int start = lexer->pos;
            while (isalnum(lexer->source[lexer->pos]) || lexer->source[lexer->pos] == '_') lexer->pos++;
            int len = lexer->pos - start;
            char* val = malloc(len + 1);
            strncpy(val, &lexer->source[start], len);
            val[len] = '\0';
            
            // Simple keyword check
            if (strcmp(val, "int") == 0 || strcmp(val, "return") == 0 || strcmp(val, "if") == 0) {
                return (Token){TOKEN_KEYWORD, val, lexer->line};
            }
            return (Token){TOKEN_IDENTIFIER, val, lexer->line};
        }

        lexer->pos++;
        switch (c) {
            case '+': return (Token){TOKEN_PLUS, strdup("+"), lexer->line};
            case '-': return (Token){TOKEN_MINUS, strdup("-"), lexer->line};
            case '*': return (Token){TOKEN_STAR, strdup("*"), lexer->line};
            case '/': return (Token){TOKEN_SLASH, strdup("/"), lexer->line};
            case '=': return (Token){TOKEN_EQUAL, strdup("="), lexer->line};
            case ';': return (Token){TOKEN_SEMICOLON, strdup(";"), lexer->line};
            case '{': return (Token){TOKEN_LBRACE, strdup("{"), lexer->line};
            case '}': return (Token){TOKEN_RBRACE, strdup("}"), lexer->line};
            case '(': return (Token){TOKEN_LPAREN, strdup("("), lexer->line};
            case ')': return (Token){TOKEN_RPAREN, strdup(")"), lexer->line};
        }
        return (Token){TOKEN_ERROR, strdup("Unknown char"), lexer->line};
    }
    return (Token){TOKEN_EOF, NULL, lexer->line};
}
