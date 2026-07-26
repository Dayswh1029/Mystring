#include "Mystring.cpp"
#include "Mystring.h"
#include<iostream>


int main()
{
    Mystring s1("hello");
    std::cout<<"s1 is "<<s1<<std::endl;

    Mystring s2(s1);
    std::cout<<"s2 is "<<s2<<std::endl;
    
    // 用auto 

    auto s3=s2;
    std::cout<<"s3 is "<<s3<<std::endl;

    auto s4=std::move(s1);
    std::cout<<"s4 is "<<s4<<std::endl;

    auto s5=s2+s3;
    std::cout<<"s5 is "<<s5<<std::endl;
    




    return 0;
}