#pragma once
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <iostream>
#include <string>
#include <fstream>
constexpr int CHUNK = 64 * 1024;

#pragma comment(lib,"ws2_32.lib")

bool SendAll(SOCKET s,const char* buf,int len);
int RecvAll(SOCKET s, char* buf, int len);
int RecvFrame(SOCKET s, std::string& out);
bool SendFrame(SOCKET s, const std::string& payload);