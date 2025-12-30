#ifndef ESHARP_NET_H
#define ESHARP_NET_H

#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <string.h>

typedef int ESharpSocket;

ESharpSocket esharp_net_create_server(int port);
ESharpSocket esharp_net_accept(ESharpSocket server_fd);
void esharp_net_send(ESharpSocket sock, const char* data);
void esharp_net_close(ESharpSocket sock);

#endif
