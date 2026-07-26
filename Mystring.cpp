#include"Mystring.h"
#include <cstring>

Mystring::Mystring():_data(nullptr) // 这个已经初始化了！ initialization
 {
    std::cout<<"non-parameter constructor;"<<std::endl;

 }
Mystring::Mystring(const char* str)
{
    std::cout<<"parameter-constructor "<<std::endl;
    if(str == nullptr)
    {
        _data=nullptr;
        return;
    }
    // new 一个空间
   _data= new char[strlen(str)+1];
   strcpy(_data,str); // 把str 拷贝给——data
   _data[strlen(str)]='\0'; // 下标操作，最后位值为\0

}
Mystring::Mystring(const Mystring& other)
{
    if(other._data==nullptr)
    {
        _data=nullptr;
        return;
    }

    std::cout<<"copy constructor;"<<std::endl;
    _data= new char[strlen(other._data)+1];
    strcpy(this->_data,other._data);
    _data[strlen(other._data)]='\0';

}
//拷贝赋值
Mystring& Mystring::operator=(const Mystring& other)
{
    if(this==&other) // 自己给自己！
    {
        return *this;
    }
    if(other._data==nullptr) // 空的
    {
        _data=nullptr;
        return *this;
    }
    delete [] _data;// 先把已经有的数据情况！
    std::cout<<"operator = "<<std::endl;
    _data= new char[strlen(other._data)+1];
    strcpy(this->_data,other._data);
    _data[strlen(other._data)]='\0';
    return *this;
}
Mystring::Mystring(Mystring&& other)
{
    if(other._data==nullptr)
    {
        this->_data=nullptr;
        return ;
    }
    _data= new char[strlen(other._data)+1];
    strcpy(this->_data,other._data);
    _data[strlen(other._data)]='\0';

}
Mystring& Mystring::operator=(Mystring&& other)
{
    if(this==&other) // 自己给自己！
    {
        return *this;
    }
    if(other._data==nullptr) // 空的
    {
        _data=nullptr;
        return *this;
    }
    delete [] _data;// 先把已经有的数据情况！

    std::cout<<"operator = "<<std::endl;
    _data= new char[strlen(other._data)+1];
    strcpy(this->_data,other._data);
    _data[strlen(other._data)]='\0';
    return *this;
}
// + 重载
Mystring& Mystring::operator+ (const Mystring& other)
{
    if(other._data ==nullptr)
    {
        return *this;
    }

    char* temp= new char[strlen(this->_data)+strlen(other._data)+1];
    strcpy(temp,this->_data);
    strcat(temp,other._data);
    delete [] _data;
    _data=temp;


    return *this;

}
bool Mystring::operator==(const Mystring other)
{
    if(other._data==nullptr)
    {
        return _data==nullptr;
    }
    return strcmp(this->_data,other._data)==0;

    return false;// 如果 不相等！
}

Mystring::~Mystring()
{
    delete [] _data; // 必须使用 [] 
}

std::ostream& operator<<(std::ostream &out, const Mystring& other)
{
    out<<other._data;
    return out;
}
