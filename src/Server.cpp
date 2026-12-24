#include <winsock2.h>
#include <ws2tcpip.h>
#include <iostream>
#include "Server.h"

Server::Server()
{
}
void Server::start()
{

    // a structure that holds the network address information
    SOCKADDR_IN serverAddress{};
    WSADATA wsadata;
    int value;
    int data;
    // make word is a windows helper macro
    // it tells use which version
    // of the networking library we want to use
    data = WSAStartup(MAKEWORD(2, 2), &wsadata);

    // WSAStartup() uses 0 to indicate succss
    //  some other function such as socket(), return
    // INVALID_SOCKET when they fail
    // we can't assume every windows networking
    // function uses the same success/failuer convention

    if (data == 0)
    {

        cout << "winsock intialization successful" << endl;
    }
    else if (data != 0)
    {

        cout << "winsock itnailaiziton failed" << endl;
        return;
    }
    // a type specifically for storing socket handles
    SOCKET serversocket;

    // AF_INET selects IPv4
    // SOCK_STREAM selects stream communication
    // IPPROTO_TCP selects TCP
    // serverSocket recieves the socket handle returned by Windows

    serversocket = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);

    if (serversocket == INVALID_SOCKET)
    {

        cout << "Socket creation failed" << endl;
      
        return;
    }

    serverAddress.sin_family = AF_INET;

    // 6379 is the default port
    serverAddress.sin_port = htons(6379);

    // converts a readbale IP address into a binary
    //  Ip address, readable IP address, where to store IP address
    value = inet_pton(AF_INET, "127.0.0.1", &serverAddress.sin_addr);
    if (value == 1)
    {

        cout << "sucesss" << endl;
    }
    else if (value == 0)
    {

        cout << "string is invalid" << endl;
        return;
    }
    else if (value == -1)
    {

        cout << "error" << endl;
        cout << WSAGetLastError() << endl;
        return;
    }

    // type= sockaddr_in  name = serverAddress
    // reinterpret_cast treat this existing value as a different type
    // bind accepts a general socket adress but this uses a
    // more specific IPv4 address structure
    // checks if IP address was assigned successfully
    if (bind(serversocket, reinterpret_cast<sockaddr *>(&serverAddress), sizeof(serverAddress)) == 0)
    {

        cout << "Success!" << endl;
    }
    else
    {

        cout << "Failure...." << endl;

        cout << WSAGetLastError() << endl;
        WSACleanup();
        return;
    }
}