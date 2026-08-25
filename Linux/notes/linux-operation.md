# Linux实用操作

## 各类小技巧

ctrl + c 强制停止

ctrl + d 退出或登出

history 查看历史输入的命令

! 命令前缀，自动执行上一次匹配前缀的命令

ctrl + r 输入内容匹配历史命令；之后按回车键直接执行，键盘左右键得到此命令

ctrl + l 清空终端内容(clear命令也可以)

## 软件安装

### yum 命令

yum 是基于 RPM 的包管理工具，用于自动化管理软件包。

yum [-y] [install / remove / search] 软件名称

-y: 自动确认

注意: yum命令需要root权限，需要联网

## systemctl

### systemctl 命令

能够被systemctl管理的软件被称为服务

systemctl start | stop | status | enable | disable 服务名

enable / disable: 开启 / 关闭开机自启

系统内置的服务有:

NetworkManager 主网络服务

network 副网络服务

firewalld 防火墙服务

sshd , ssh服务 等等

## 软连接

类似 Windows 中的快捷方式

ln -s 参数1 参数2

-s: 创建软连接

参数1: 被链接的文件或文件夹

参数2: 要链接去的目的地

例: ln -s /etc/yum.conf ~/yum.conf

## 日期 时区

### date命令

查看系统的时间

date [-d] [+格式化字符串]

-d: 按照给定的字符串显示日期 (一般用于日期计算)

格式化字符串:

%Y年份

%y年份后两位数字

%m月份

%d日

%H小时

%M分钟

%S秒

%s时间戳

### 修改 Linux 时区

rm -f /etc/localtime

ln -s /usr/share/zoneinfo/Asia/Shanghai /etc/localtime

### ntp 程序

安装并开机自启 ntp，之后 ntpd 会定期联网校准时间

## ip地址 主机名

### ip地址

IPv4版本的地址格式: a.b.c.d，其中a b c d表示0~255的数字

可以通过ifconfig查看本机的ip地址

### 特殊ip地址

127.0.0.1 用于指代本机

0.0.0.0 用于指代本机；在端口绑定中确定绑定关系；表示所有ip

### 主机名

电脑对外联络除ip地址外，还可以有一个名字(主机名)

hostname 查看主机名

hostnamectl set-hostname 主机名 修改主机名

### 域名解析

先查看本机记录(私人地址本)，没有再联网询问公开DNS服务器是否有记录

### 配置主机名映射

在windows的C:\Windows\System32\drivers\etc\hosts文件中配置记录

## 虚拟机配置固定ip

### 配置固定ip的步骤

在VMware Workstation中配置ip地址网关和网段

在Linux系统中手动修改配置文件，固定ip

## 网络传输 - 下载和网络请求

### ping命令

检查指定的网络服务器是否可联通

ping [-c num] ip或主机名

-c: 检查的次数

### wget命令

在命令行中下载网络文件

wget [-b] url

-b: 后台下载

url: 下载链接

### curl命令

发送http网络请求，可用于下载文件，获取信息等

curl [-O] url

-O: 用于下载文件

url: 要发起请求的网络地址

## 网络传输 - 端口

### 端口

物理端口(接口): 可见的端口

虚拟端口: 计算机内部的端口(可以联系某个具体的程序)

Linux系统中有三类端口: 公认端口 注册端口 动态端口

### 查看端口占用

nmap 被查看的ip地址 查看指定ip的端口占用

netstat -anp | grep 端口号 查看指定端口的占用情况

## 进程管理

### 进程

程序在运行时会被操作系统注册为进程，并分配进程ID

### 查看进程

ps [-e -f]

-e: 显示全部进程

-f: 以格式化的形式展示信息

### 格式化的展示内容:

UID: 进程所属用户

PID: 进程号ID

PPID: 进程的父id

C: 此进程的CPU占用率

STIME: 进程的启动时间

TTY: 启动此进程的终端序号

TIME: 进程占用CPU的时间

TIME CMD: 进程的启动命令/启动路径

### 关闭进程

kill [-9] 进程ID

-9: 强制关闭进程

## 主机状态

### 查看系统资源占用

top命令

-p: 只显示某个进程的信息

-d: 设置刷新时间

-c: 显示进程产生的完整命令

-n: 指定刷新次数

-b: 以非交互式全屏运行(可写入exe)

-i: 不显示闲置/无用进程

-u: 查看特定用户的进程

### top交互式选项

h: 显示帮助画面

c: 显示进程产生的完整命令

f: 选择需要展示的目录

M: 根据驻留内存大小排序

P: 根据CPU使用率排序

T: 按照时间排序

i: 不显示闲置/无用进程
...

### 磁盘信息监控

#### df [-h] 查看硬盘的使用情况

-h: 以更加人性化的单位显示

#### iostat [-x] [num1] [num2] 查看CPU、磁盘的速率等信息

-x: 显示更多信息

num1: 刷新间隔

num2: 刷新几次

### 网络状态监控

sar -n DEV num1 num2

num1: 刷新间隔

num2: 刷新几次

## 环境变量

### 了解环境变量

环境变量是操作系统在运行时记录的一些关键性信息，用以辅助系统运行

env命令 查看当前系统中的环境变量

环境变量是一种KeyValue结构

### ＄符号

取"变量"的值

例: echo $PATH

### 自行设置环境变量

export 变量名=变量值

永久生效:

针对当前用户生效: 配置在当前用户的 ~/.bashrc文件中

针对所有用户生效: 配置在 /etc/profile文件中

并通过source配置文件进行立刻生效

### 自定义环境变量 PATH

在当前root目录创建文件夹myenv，在文件夹中创建文件mkhaha

在mkhaha中填入echo 哈哈哈

修改PATH export PATH=$PATH:/root/myenv

## 上传 下载

### 上传 下载文件

在FinalShell中上传、下载文件

下载: 在FinalShell中右键文件

上传: 将目标文件拖到FiallShell中

注意: FinalShell需要单独修改root权限

### rz sz命令

yum -y install lrzsz

sz 下载

rz 上传

## 压缩 解压

### 压缩格式

zip 7zip rar

tar gzip: Linux常用

### tar 命令

tar [-c -v -x -f -z-C] 参数1 参数2 ... 参数n

-c: 创建压缩文件

-v: 显示压缩、解压过程

-x: 解压模式

-f: 要创建/解压的文件(必须在所有选项中的最后一个)

-z: gzip模式

-C: 选择解压的目的地

### tar 命令压缩

tar -cvf test.tar 1.txt 2.txt 3.txt

将1.txt 2.txt 3.txt压缩到test.tar文件内

tar -zcvf test.tar.gz 1.txt 2.txt 3.txt

将1.txt 2.txt 3.txt压缩到test.tar.gz文件内

### tar 命令解压

tar -xvf test.tar

tar -xvf test.tar -C /home/levikyrre

tar -zxvf test.tar.gz -C /home/levikyrre

### zip 命令压缩文件

zip [-r] 参数1 参数2 ... 参数n

-r: 被压缩的包含文件夹时使用

### unzip 命令解压缩文件

unzip [-d] 参数

-d: 指定要解压缩的位置