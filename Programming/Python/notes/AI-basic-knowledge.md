# AI基础知识

## 大模型部署

本地部署

官方开放API

云服务平台

## 大模型部署-本地部署

Ollama --help 查看使用帮助

部署步骤

1 在ollama官网搜索模型

2 复制官网提供的命令,在终端进行安装

## 大模型部署-官方开放API

### Apifox

通过Apifox来测试调用Deepseek

    url地址
    curl https://api.deepseek.com/chat/completions \

    请求头
    -H "Content-Type: application/json" \
    -H "Authorization: Bearer ${DEEPSEEK_API_KEY}" \

    请求体(json格式)
    -d '{
            "model": "deepseek-v4-pro",
            "messages": [
            {"role": "system", "content": "You are a helpful assistant."},
            {"role": "user", "content": "Hello!"}
            ],
            "thinking": {"type": "enabled"},
            "reasoning_effort": "high",
            "stream": false
        }'

### json 格式

前端的一种对象表示方法,形式类似于Python中的字典,不过所有key都必须用双引号引起来

对象:用{}表示,{}之间是键值对形式

### 调用方式

根据deepseek官方提供的文档进行调用

分别输入请求头 请求体,之后便实现了deepseek的api接入

## 大模型调用-本地deepseek

在Ollama官网中找到API reference

根据样例,在Apifox中以JSON格式发送请求

## 大模型调用-Python代码调用

1 从pip中手动安装第三方模块

2 输入Deepseek官方提供的调用代码

## 提示词工程

1 给大模型设定角色与能力

2 明确核心请求与任务

3 拆解复杂任务

4 指定风格与语气

5 明确输出格式要求

6 提供输入输出示例

## 网络模型

应用层 - 传输层 - 网络层 - 网络接口层

应用层:HTTP FTP SMTP,将数据按照指定的协议进行封装

传输层:UDP ICP,把数据包送给对应的应用程序(端口)

网络层:IP,将数据包路由给对方设备

网络接口层:处理数据与硬件设备的交互

### HTTP 协议

规定了客户端与服务器之间数据传输的规则

协议内容为文本格式

基于请求-相应模型:一次请求对应一次相应

无状态:每次请求-响应都是独立的

### HTTP 协议-请求数据格式

请求行(请求方式 资源路径 协议)

    请求方式:

    GET:请求参数在请求行中,有大小限制(? 后的部分是参数信息,格式为 key=value ; & 表示和)

    POST:请求参数在请求体中,大小没有限制

请求头(格式 key : value)

请求体(请求参数部分)

F12:打开浏览器开发者工具

### HTTP 协议-相应数据格式

响应行(协议,状态码)

    200:请求成功

    400:请求参数错误

    404:请求资源不存在

    500:服务器发生了不可预测的错误

响应头(格式 key : value)

响应体