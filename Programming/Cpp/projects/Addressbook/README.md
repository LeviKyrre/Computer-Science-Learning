# AddressBook

基于 C++ 实现的命令行通讯录管理系统。

这是我的第一个 C++ 综合实践项目，用于练习 C++ 基础语法、结构体、函数封装以及简单的数据管理。

---

## 功能

本项目实现以下功能：

- 添加联系人
- 显示联系人
- 删除联系人
- 查找联系人
- 修改联系人
- 清空联系人
- 退出通讯录


联系人信息包括：

- 姓名
- 性别
- 年龄
- 电话
- 家庭住址


最大支持：

```
1000
```

名联系人。


---

## 项目结构

```
AddressBook
│
├── main.cpp
└── README.md
```

---

## 编译运行

环境：

- Windows
- MinGW-w64
- C++


编译：

```bash
g++ main.cpp -o main.exe -finput-charset=UTF-8 -fexec-charset=UTF-8
```


运行：

```bash
./main.exe
```

---

## 学习收获

通过本项目学习：

- struct结构体
- 函数封装
- 指针传递
- 数组管理
- switch菜单设计