#pragma once

#include <string>
#include <cstdint>

namespace UDP {
    class Client {
    public:
        Client(const std::string& host, uint16_t port);
        bool Send(const void* data, size_t size);
        bool Recv(void* data, size_t size);
        bool HasData();
    private:
        int sockfd;
    };
}