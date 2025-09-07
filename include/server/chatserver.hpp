#ifndef CHATSERVER_H
#define CHATSERVER_H

#include<muduo/net/EventLoop.h>
#include<muduo/net/TcpServer.h>
#include "usermodel.hpp"

using namespace muduo;
using namespace muduo::net;

//聊天服务器的主类
class ChatServer
{
public:
    ChatServer(EventLoop *loop,
               const InetAddress &listenAddr,
               const string &nameArg);
    void start();

private:
    void onConnection(const TcpConnectionPtr &);
    void onMessage(const TcpConnectionPtr &,
                   Buffer *,
                   Timestamp);
    TcpServer _server;      //组合muduo库，实现服务器功能的类对象
    EventLoop *_loop; 
};


#endif