#include <iostream>
#include <string>
#include <winsock2.h>
#include <ws2tcpip.h>

#pragma comment(lib, "ws2_32.lib")

void port_scanner(const std::string& target_host, int ports[], int port_count) {
    std::cout << "Scanning " << target_host << "..." << std::endl;
    
    for (int i = 0; i < port_count; i++) {
        int port = ports[i];
        
        // Create socket
        SOCKET sock = socket(AF_INET, SOCK_STREAM, 0);
        if (sock == INVALID_SOCKET) {
            std::cerr << "Socket creation failed for port " << port << std::endl;
            continue;
        }
        
        // Set timeout
        int timeout = 500; // milliseconds
        setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, (char*)&timeout, sizeof(timeout));
        setsockopt(sock, SOL_SOCKET, SO_SNDTIMEO, (char*)&timeout, sizeof(timeout));
        
        // Configure address
        sockaddr_in addr;
        addr.sin_family = AF_INET;
        addr.sin_port = htons(port);
        inet_pton(AF_INET, target_host.c_str(), &addr.sin_addr);
        
        // Attempt connection
        int result = connect(sock, (sockaddr*)&addr, sizeof(addr));
        
        if (result == 0) {
            std::cout << "Port " << port << " is OPEN" << std::endl;
        }
        
        closesocket(sock);
    }
}

int main() {
    // Initialize Winsock
    WSADATA wsaData;
    if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
        std::cerr << "Winsock initialization failed" << std::endl;
        return 1;
    }
    
    std::string target = "127.0.0.1";
    int common_ports[] = {21, 22, 80, 443, 3306};
    int port_count = sizeof(common_ports) / sizeof(common_ports[0]);
    
    port_scanner(target, common_ports, port_count);
    
    // Cleanup Winsock
    WSACleanup();
    return 0;
}