#include "Client.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
#include <cstring>

namespace UDP {
    Client::Client(const std::string& host, uint16_t port) : sockfd(-1) {
        sockfd = socket(AF_INET, SOCK_DGRAM, 0);
        if (sockfd < 0) return;

        sockaddr_in serverAddr;
        serverAddr.sin_family = AF_INET;
        serverAddr.sin_port = htons(port);
        serverAddr.sin_addr.s_addr = inet_addr(host.c_str());

        // Bind para receber respostas
        bind(sockfd, (sockaddr*)&serverAddr, sizeof(serverAddr));
    }

    bool Client::Send(const void* data, size_t size) {
        sockaddr_in destAddr;
        destAddr.sin_family = AF_INET;
        destAddr.sin_port = htons(12345); // Porta fixa para simplicidade
        destAddr.sin_addr.s_addr = INADDR_BROADCAST;

        return sendto(sockfd, (const char*)data, size, 0, (sockaddr*)&destAddr, sizeof(destAddr)) >= 0;
    }

    bool Client::Recv(void* data, size_t size) {
        sockaddr_in srcAddr;
        socklen_t srcLen = sizeof(srcAddr);
        return recvfrom(sockfd, (char*)data, size, 0, (sockaddr*)&srcAddr, &srcLen) >= 0;
    }

    bool Client::HasData() {
        // Implementar poll/select para eficiência (placeholder)
        return false;
    }
}