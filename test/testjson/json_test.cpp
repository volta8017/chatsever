#include "json.hpp"
using json = nlohmann::json;

#include<iostream>
#include<vector>
#include<map>
#include<string>
using namespace std;

void func1(){
    json js;
    js["msg_type"] = 2;
    js["from"] = "zhang san";
    js["to"] = "li si";
    js["msg"] = "hello,what are you doing now?";

    string sendBuf = js.dump();
    cout<<sendBuf.c_str()<<endl;
}

// json序列化示例代码3
string func3(){
    json js;
    //直接序列化一个vector容器
    vector<int>vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(5);
    js["list"]= vec;

    // 直接序列化一个map容器 
    map<int,string>m;
    m.insert({1,"黄山"});
    m.insert({2,"华山"});
    m.insert({3,"泰山"});
    js["path"]= m;
    string sendBuf = js.dump();// json数据对象 =》序列化 json字符串cout<<sendBuf<<endl;
    // cout<<sendBuf.c_str()<<endl;
    return sendBuf;
}
int main(){
    // func1();
    string recvBuf = func3();
    // json 反序列化
    json jsbuf = json::parse(recvBuf);
    vector<int> vec = jsbuf["list"];
    for(int &v:vec){
        cout<<v<<"";
    }
    return 0;
}
