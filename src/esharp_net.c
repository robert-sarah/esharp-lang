#include "../include/esharp_net.h"
#include <stdio.h>
#include <stdlib.h>

ESharpSocket esharp_net_create_server(int port) {
    int server_fd;
    struct sockaddr_in address;
    int opt = 1;

    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) == 0) return -1;
    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR | SO_REUSEPORT, &opt, sizeof(opt));

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(port);

    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) return -1;
    if (listen(server_fd, 3) < 0) return -1;

    return server_fd;
}

ESharpSocket esharp_net_accept(ESharpSocket server_fd) {
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    return accept(server_fd, (struct sockaddr *)&address, (socklen_t*)&addrlen);
}

void esharp_net_send(ESharpSocket sock, const char* data) {
    send(sock, data, strlen(data), 0);
}

void esharp_net_close(ESharpSocket sock) {
    close(sock);
}
