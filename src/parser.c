#include <stdio.h>
#include <stdlib.h>
#include "../include/tokens.h"

typedef struct ASTNode {
    char* type;
    struct ASTNode* left;
    struct ASTNode* right;
    Token token;
} ASTNode;

typedef struct {
    // Lexer and current token would go here
    Token current_token;
} Parser;

ASTNode* create_node(char* type, Token token) {
    ASTNode* node = malloc(sizeof(ASTNode));
    node->type = type;
    node->token = token;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// Placeholder for parsing logic
void parse_program() {
    printf("Parsing e# program...\n");
}
