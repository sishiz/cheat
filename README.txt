#项目名称
    基于tcp的聊天室

#项目介绍
    本项目是基于tcp的聊天室，能实现通信的基本功能。

#环境依赖
    ununtu18.04 、Linux环境、ARM6818开发板、交叉编译工具链

#编译的方法
编译
make 

清除+编译+执行
make all

#目录结构
chat_client/
├── include/
│   ├── common.h
│   ├── network.h
│   ├── online_list.h
│   └── user_auth.h
├── src/
│   ├── network.c
│   ├── online_list.c
│   └── user_auth.c
├── main/
│   └── main.c
└── Makefile

#版本
V1.0.0版本

#作者     
sishizhizi

#时间
2025.05.27

#联系方式
QQ：1678843172