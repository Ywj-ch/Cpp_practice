#include<bits/stdc++.h>

using namespace std;

// 字符串的字面量也即是" "中包括的东西永远保存在内存的只读区域
// const char* c = "abc" 实际上是在栈中分配一个指针然后这个指针指向那块只读区域的字符串
// char c[4] = "abc" 实际上是把字符串abc复制到栈中
char* myCopy(char* dest, const char* src) {
    char* res = dest;
    while(*src) {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return res;
}



class Entity {
private:
    int m_x, m_y;

public:

    Entity(int x, int y) : m_x(x), m_y(y) {}

    int getX() const { 
        return m_x; 
    }

    int getY() const { 
        return m_y; 
    }

    void setX(int x) { 
        m_x = x; 
    }

    void setY(int y) { 
        m_y = y; 
    }
};

// 如果传入的e对象是const类型，那要求其调用的函数也必须是const类型
// 简单来说就是const对象只能调用const函数
void print(const Entity& e) {
    cout << e.getX() << " " << e.getY() << endl;
}


int main()
{
    int x = 8;
    auto f = [&]() {
        x++;
        std::cout << x << std::endl;
    };
    f();
     
    return 0;
}