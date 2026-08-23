# Linux用户和权限

## root用户(超级管理员)

### su: switch user

su [-] 用户名

### sudo: 为普通命令授权

sudo 其他命令

### 配置sudo认证:

切换到root - 执行visudo命令 - 添加levikyrre ALL=(ALL)   NOPASSWD: ALL - 保存 - 切换回普通用户

## 用户、用户组

### 用户组管理命令(需要root权限)

#### 创建用户组

groupadd 用户组名

#### 删除用户组

groupdel 用户组名

#### 创建用户

useradd [-g 用户组 -d home路径] 用户名

-g: 指定用户的组

-d: 指定用户home路径

#### 删除用户

userdel [-r] 用户名

-r: 删除用户的home目录

#### 查看用户所属的组

id [用户名]

#### 修改用户所属的组

usermod -aG 用户组 用户名

#### 查看当前系统有哪些用户/组

getent passwd

getent group

## 查看权限控制

### ls可以查看权限细节

-l展示的结果: 权限信息 所属用户 所属用户组

### 权限信息(10个槽位)

1槽:

-: 文件

d: 文件夹

l: 软链接

2-4槽: 所属用户权限

5-7槽: 所属用户组权限

8-10槽: 其他用户权限

后三槽中先后分别为r w x权限，-则为无该权限

r: 读权限

w: 写权限

x: 执行权限

## 修改权限控制 - chmod

### chmod 命令 - 修改文件、文件夹的权限信息

chmod [-R] 权限 文件或文件夹

-R: 对文件夹的全部内容执行同样的操作

例: chmod u=rwx,g=rx,o=x test1.exe

u: user; g: group; o: other

也可以用数字简写权限: 用二进制编码以r w x顺序表示权限

注意: 只有文件、文件夹的所属用户或root用户可以修改

## 修改权限控制 - chown

### chown 命令 - 修改文件、文件夹的所属用户和用户组

chown [-R] [用户][:][用户组] 文件或文件夹

-R: 对文件夹的全部内容执行同样的操作

例: chown root:levikyrre text.exe

注意: 此命令只能由root用户执行