#pragma  once
#include<iostream>
#include<cstring>
#include <ostream>

class Mystring{
    public:
        Mystring();
        Mystring(const char* str);// 有参构造

        //拷贝构造
        Mystring(const Mystring& other);

        // 拷贝赋值
        Mystring& operator=(const Mystring& other);
        // 移动构造  && 
        Mystring(Mystring&& other);
        //移动赋值

        Mystring& operator=(Mystring&& other);
        //运算符的重载 + - 
        Mystring& operator+ (const Mystring& other);
        //  ==
        bool operator==(const Mystring other);
        friend std::ostream& operator<<(std::ostream& out, const Mystring& other);

        ~Mystring();
    private:
    
        char* _data;

};