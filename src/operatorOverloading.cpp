#include <iostream>

// 记住：重载运算符只是函数
class operatorOverloading
{
private:
    int m_value;
public:
    operatorOverloading(int value) : m_value(value) {};
    void operator+(operatorOverloading& obj)
    {
        m_value -= obj.m_value;
    }

    int getValue()
    {
        return m_value;
    }
};

int main () {
    operatorOverloading obj1(10);
    operatorOverloading obj2(20);
    // 等价于obj1.operator+(obj2);
    obj1 + obj2;
    std::cout << obj1.getValue() << std::endl;
    return 0;
}