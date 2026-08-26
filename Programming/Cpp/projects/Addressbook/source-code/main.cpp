#include <iostream>
#include <string>
#define MAX 1000
using namespace std;

//联系人结构体
struct Person
{
    //姓名
    string m_name;
    //性别
    int m_sex;
    //年龄
    int m_age;
    //电话
    string m_phone;
    //住址
    string m_addr;
};

//通讯录结构体
struct addressbooks
{
    //保存的联系人数组
    Person personArray[MAX];

    //当前记录
    int m_size;
};

//添加联系人函数
void addPerson(addressbooks* abs)
{
    //检查人数是否已满
    if(abs->m_size == MAX)
    {
        cout << "通讯录已满，无法添加" << endl;
        return;
    }

    //添加联系人
    else
    {
        //添加姓名
        cout << "请输入姓名" << endl;
        string name;
        cin >> name;
        abs -> personArray[abs -> m_size].m_name = name;

        //添加性别
        cout << "请输入性别" << endl;
        cout << "1代表男生，2代表女生" << endl;
        while(true)
        {
            int sex;
            cin >> sex;
            if(sex != 1 && sex != 2)
            {
                cout << "请输入给定的选项，1代表男生，2代表女生" << endl;
            }
            else
            {
                abs -> personArray[abs -> m_size].m_sex = sex;
                break;
            }
        }

        //添加年龄
        cout << "请输入年龄" << endl;
        int age;
        cin >> age;
        abs -> personArray[abs -> m_size].m_age = age;

        //添加电话
        cout << "请输入电话" << endl;
        string phone;
        cin >> phone;
        abs -> personArray[abs -> m_size].m_phone = phone;

        //添加住址
        cout << "请输入住址" << endl;
        string addr;
        cin >> addr;
        abs -> personArray[abs -> m_size].m_addr = addr;

        //更新通讯录人数
        abs -> m_size ++;
        cout << "添加成功！" << endl;

        system("pause");
        system("cls");
    }
}

//显示联系人函数
void showPerson(addressbooks* abs)
{
    if(abs -> m_size == 0)
    {
        cout << "当前暂无联系人" <<endl;
    }

    else
    {
        for(int i = 0;i < abs -> m_size;i ++)
        {
            cout << "姓名：" << abs -> personArray[i].m_name << "\t";
            cout << "性别：" << ( abs -> personArray[i].m_sex == 1 ? "男" : "女" ) << "\t";
            cout << "年龄：" << abs -> personArray[i].m_age << "\t";
            cout << "电话：" << abs -> personArray[i].m_phone << "\t";
            cout << "住址：" << abs -> personArray[i].m_addr << endl;
        }
    }

    system("pause");
    system("cls");
}

//检测联系人是否存在 存在返回位置，不存在返回-1
int isExist(addressbooks* abs,string name)
{
    for(int i=0;i < abs -> m_size;i ++)
    {
        if(abs -> personArray[i].m_name == name) return i;
    }

    return -1;
}

//删除联系人函数
void delPerson(addressbooks* abs,string who)
{
    if(isExist(abs , who) != -1)
    {
        for(int i = isExist(abs , who);i < abs -> m_size;i ++)
        {
            abs -> personArray[i] = abs -> personArray[i + 1];
        }
        abs -> m_size --;

        cout << "删除成功!" << endl;
    }

    else cout << "没有这个联系人" << endl;

    system("pause");
    system("cls");
}

//查找联系人函数
void findPerson(addressbooks* abs , string name)
{
    if(isExist(abs , name) != -1)
    {
        int temp = isExist(abs , name);
        cout << "姓名：" << abs -> personArray[temp].m_name << "\t";
        cout << "性别：" << ( abs -> personArray[temp].m_sex == 1 ? "男" : "女" ) << "\t";
        cout << "年龄：" << abs -> personArray[temp].m_age << "\t";
        cout << "电话：" << abs -> personArray[temp].m_phone << "\t";
        cout << "住址：" << abs -> personArray[temp].m_addr << endl;
    }
    
    else cout << "没有这个联系人" << endl;

    system("pause");
    system("cls");
}

//修改联系人函数
void modifyPerson(addressbooks* abs , string name)
{
    if(isExist(abs , name) != -1)
    {
        int temp = isExist(abs , name);

        //修改姓名
        cout << "请输入姓名" << endl;
        string newname;
        cin >> newname;
        abs -> personArray[temp].m_name = newname;

        //修改性别
        cout << "请输入性别" << endl;
        cout << "1代表男生，2代表女生" << endl;
        while(true)
        {
            int sex;
            cin >> sex;
            if(sex != 1 && sex != 2)
            {
                cout << "请输入给定的选项，1代表男生，2代表女生" << endl;
            }
            else
            {
                abs -> personArray[temp].m_sex = sex;
                break;
            }
        }

        //修改年龄
        cout << "请输入年龄" << endl;
        int age;
        cin >> age;
        abs -> personArray[temp].m_age = age;

        //修改电话
        cout << "请输入电话" << endl;
        string phone;
        cin >> phone;
        abs -> personArray[temp].m_phone = phone;

        //修改住址
        cout << "请输入住址" << endl;
        string addr;
        cin >> addr;
        abs -> personArray[temp].m_addr = addr;
    }
    
    else cout << "没有这个联系人" << endl;

    system("pause");
    system("cls");
}

//菜单界面
void showMenu() 
{
    cout << "--------- 通讯录 --------" << endl;
    cout << "***** 1. 添加联系人 *****" << endl;
    cout << "***** 2. 显示联系人 *****" << endl;
    cout << "***** 3. 删除联系人 *****" << endl;
    cout << "***** 4. 查找联系人 *****" << endl;
    cout << "***** 5. 修改联系人 *****" << endl;
    cout << "***** 6. 清空联系人 *****" << endl;
    cout << "***** 0. 退出通讯录 *****" << endl;
    cout << "*************************" << endl;
}

int main() 
{
    int choice = 1;//创建用户选择的变量

    //创建通讯录结构体
    addressbooks abs;
    abs.m_size = 0;

    while (choice !=0) {
        //菜单调用
        showMenu();
        
        //用户选择
        cin >> choice;

        switch (choice) {
            case 1://添加联系人
                addPerson(&abs);
                break;

            case 2://显示联系人
                showPerson(&abs);
                break;

            case 3://删除联系人
            {
                cout << "请输入要删除的联系人名" << endl;
                string who;
                cin >> who;
                delPerson(&abs , who);
                break;
            }

            case 4://查找联系人
            {   cout << "请输入要查找的姓名" << endl;
                string name;
                cin >> name;
                findPerson(&abs , name);
                break;
            }

            case 5://修改联系人
            {
                cout << "请输入要修改的联系人姓名" << endl;
                string name;
                cin >> name;
                modifyPerson(&abs , name);
                break;
            }

            case 6://清空联系人
            {    cout << "您确定要清空所有联系人吗？ Y/N" << endl; 
                string option;
                cin >> option;

                if(option == "Y")
                {
                    abs.m_size = 0;
                cout << "已清空联系人!" << endl;
                }

                system("pause");
                system("cls");
                break;
            }

            case 0://退出通讯录
                cout << "感谢使用通讯录！" << endl;
                break;

            default:
                cout << "无效选择，请重新输入！" << endl;
        }
            
    }

}