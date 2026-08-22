# Linux基础命令

## Linux命令基础格式

通用格式 ：command [-options] [parameter]

## ls

ls [-a -l -h] [Linux路径]

ls : 平埔列出内容

-a : all 可显示隐藏内容

-l : 以列表展示内容

-h : 表示文件大小（与-l合用）

## cd

cd [Linux路径]

cd(change-directory) : 更改工作目录

## pwd

pwd(print working directory) : 查看当前的工作目录

## 相对路径与绝对路径

绝对路径 : /home/levikyrre/Desktop

相对路径 : Desktop

## 特殊路径符

. : 当前目录

.. : 上一级目录

~ : HOME目录

## mkdir

mkdir [-p] Linux路径

mkdir(make-directory):创建新目录

-p : 创建整个链条的文件夹

## touch

touch Linux路径

touch : 创建文件

## cat

cat Linux路径

cat : 查看文件内容

## more

more Linux路径

more : 一页页查看文件内容（空格翻页，q退出）

## cp

cp [-r] 参数1 参数2

cp(copy) : 复制文件、文件夹

-r : 复制文件夹时表示递归

参数1 : Linux路径，被复制的文件、文件夹

参数2 : Linux路径，要复制去的地方

## mv (move)

mv 参数1 参数2

mv: 移动文件、文件夹，改名

参数类似cp

## rm

rm [-r -f] 参数1 参数2 ... 参数n

rm(remove) : 删除文件、文件夹

-r : 删除文件夹时使用

-f : 强制删除

## * 通配符

任何以test开头的内容test *

任何以test结尾的内容* test

任何包含test的内容* test *

## which

查看命令的程序文件存放在哪

which 要查找的命令

## find

搜索指定文件

find 起始路径 -name “被查找文件名”

find 起始路径 -size +/-n[kMG]

+: 大于n

-: 小于n

## grep

过滤文件行

grep [-n] 关键字 文件路径

-n: 匹配行的行号

## wc

统计文件信息

wc [-c -m -l -w] 文件路径

-c: 统计bytes数量

-m: 统计字符数量

-l: 统计行数

-w: 统计单词数量

## |

将左边的结果作为右边的输入(可嵌套)

例: cat text1.exe | grep Linux

## echo

在命令行输出指定内容

echo 输出的内容

## `

使echo输出被包围命令的结果

## >与>> 重定向符

将左侧命令的结果，覆盖到右侧文件

将左侧命令的结果，追加到右侧文件

## tail 追踪/查看文件尾部

tail [-f -num] Linux路径

-f: 持续跟踪 (follow)

-num: 查看尾部多少行

## vi/vim编辑器

vi/vim 文件路径

模式：命令模式 输入模式 底线模式

使用流程:vi filename - 命令模式 - i/a/o - 输入模式 - esc - 命令模式 - : - 底线模式 - wq - 保存并推出

命令模式命令：

pageup/pagedown: 翻页

/: 搜索模式 n: 切换下个选项

dd: 删除本行

yy: 复制本行

p: 粘贴

u: 撤销修改

dG: 当前行开始向下全部删除

dgg: 当前行开始向上全部删除

底线命令模式命令：

w: 仅保存

q: 仅退出

q!: 不保存退出

set nu: 显示行号

set paste: 设置为粘贴模式