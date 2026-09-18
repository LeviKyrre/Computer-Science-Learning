# 文件操作

C++中对文件操作需要包含头文件< fstream >

操作文件的三大类：

ofstream：写操作

ifstream：读操作

fstream：读写操作

## 文本文件

### 写文件步骤

包含头文件 #include < fstream >

创建流对象 ofstream ofs

打开文件 ofs.open("文件路径"，打开方式)

写数据 ofs << “写入的数据”

关闭文件 ofs.close()

### 文件打开方式

ios::in 为读文件而打开文件

ios::out 为写文件而打开文件

ios::ate 初始位置：文件尾

ios::app 追加方式写文件

ios::trunc 如果文件存在先删除，再创建

ios::binary 二进制方式

打开方式可以配合使用，用 | 符号

### 读文件步骤

包含头文件 #include < fstream >

创建流对象 ifstream ifs

打开文件 ifs.open("文件路径"，打开方式)

ifs.is_open() 判断文件是否打开

读数据 四种方式读取 

关闭文件 ifs.close()

### 读数据的四种方式

while ( ifs >> buf )

while ( ifs.getline( buf, sizeof(buf) ) )

while ( getline( ifs,buf ) )

while ( (c = ifs,get() ) != EOF ) EOF: end of file

## 二进制文件

### 写文件

包含头文件 #include < fstream >

创建流对象 ofstream ofs

打开文件 ofs.open("person.txt" , ios::out | ios::binary)

写数据 ofs.write((const char *)&p , sizeof(Person))

关闭文件 ofs.close()

### 读文件

包含头文件 #include < fstream >

创建流对象 ifstream ifs

打开文件 ifs.open("person.txt"，ios::in | ios::binary)

ifs.is_open() 判断文件是否打开

读数据 ifs.read((cahr *)&p , sizeof(Person))

关闭文件 ifs.close()