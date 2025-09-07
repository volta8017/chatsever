#ifndef PUBLIC_H
#define PUBLIC_H
 
/*
    Server 和 Client 的 公共文件
*/
enum enMsgType{
    LOGIN_MSG = 1,//登录消息
    LOGIN_MSG_ACK, //注册响应消息
    LOGINOUT_MSG,
    REG_MSG, //注册消息
    REG_MSG_ACK, //注册响应消息
    ONE_CHAT_MSG,   //聊天消息
    ADD_FRIEND_MSG, // 6:添加好友消息
    ADD_FRIEND_MSG_ACK, // 7:添加好友响应消息
    CREATE_GROUP_MSG, // 8:创建群组
    CREATE_GROUP_MSG_ACK, // 9:创建群组响应消息
    ADD_GROUP_MSG, // 10:加入群组
    ADD_GROUP_MSG_ACK, // 11:加入群组响应消息
    GROUP_CHAT_MSG, // 12:群聊天

};
 
 
#endif