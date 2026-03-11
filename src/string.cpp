#include <iostream>
#include <string>

// 在这个类中，我们会用C++最原始的方法来实现一个String类
class String {
private:
    char* m_Buffer;
    unsigned int m_Size;
public:
    String(const char* string) {
        int length = 0;
        while (string[length] != '\0') {
            length++;
        }
        m_Size = length;
        m_Buffer = new char[m_Size + 1];
        for (int i = 0; i < m_Size; i++) {
            m_Buffer[i] = string[i];
        }
        m_Buffer[m_Size] = '\0';
    }
    
    // 重载拷贝构造函数（原本的拷贝构造函数仅仅是做了成员变量的拷贝）
    String(const String& other) {
        m_Size = other.m_Size;
        m_Buffer = new char[m_Size + 1];
        for (int i = 0; i < m_Size; i++) {
            m_Buffer[i] = other.m_Buffer[i];
        }
        m_Buffer[m_Size] = '\0';
    }

    virtual ~String() {
        delete[] m_Buffer;
    }

    friend std::ostream& operator<<(std::ostream& stream, const String& string);

    String& operator=(const String& other) {
        if (this == &other) {
            return *this;
        }
        delete[] m_Buffer;
        m_Size = other.m_Size;
        m_Buffer = new char[m_Size + 1];
        for (int i = 0; i < m_Size; i++) {
            m_Buffer[i] = other.m_Buffer[i];
        }
        m_Buffer[m_Size] = '\0';
        return *this;
    }

};

// 使用友元函数重载
std::ostream& operator<<(std::ostream& stream, const String& string) {
    stream << string.m_Buffer;
    return stream;
}

int main() {
    String string1( "Hello World!");
    // 第二种写法实际上会发生一次隐式类型转换
    String string2 = "Hello World!";       
    // 危险！这里默认是浅拷贝，会调用两次析构函数delete同一块内存区域两次！（没有重写拷贝构造函数之前） 
    // 注意这里要和下面的=重载运算符区分，=在这里其实是C++的语法糖
    // 它保证对象在第一次创建并被赋值的时候是去调用拷贝构造函数而不是下面重载的=运算符
    // 应为重载的=运算符要求使用调用者的this指针，而我对象都还没被创建出来又哪来的this指针呢？
    String string3 = string1;
    std::cout << string3 << std::endl;
    // 危险！虽然上面重载了拷贝构造函数，但是这里是直接赋值不是初始化
    // 所以如果不重载运算符=的话还是会发生浅拷贝
    string3 = string2;
    std::cout << string1 << std::endl;
    std::cout << string3 << std::endl;
    return 0;
}