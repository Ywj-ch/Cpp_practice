#include <iostream>


union union_name
{
    struct {
        int a;
        int b;
    };

    struct {
        long long c;
    };
};

int main () { 
    union_name u;
    u.a = 10;
    u.b = 10;
    // 由于联合体的成员共用同一块内存，因此u.c的值相当于
    // 00 00 00 0A 00 00 00 0A
    std::cout << u.c << std::endl;
    return 0;
}