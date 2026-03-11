#include <iostream>
#include <vector>

struct Point {
    int x, y;
    Point(int x, int y) : x(x), y(y) {}

    Point(const Point& other) : x(other.x), y(other.y) {
        std::cout << "copy constructor" << std::endl;
    }
};

int main() {
    std::vector<Point> v1;
    // 这里一共会发生3次扩容，执行6次拷贝函数
    // 优化1、调用reserve()函数，提前分配空间，需要注意的是不能直接在v后面写v(3)
    // 应为这样的操作实际上是在调用构造函数，而我们已经重写了构造函数所以v找不到默认的无参构造然后会报错
    v1.reserve(3);
    v1.push_back(Point(1, 2));
    v1.push_back(Point(3, 4));
    v1.push_back(Point(5, 6)); 
    std::cout << "-----------------" << std::endl;
    // 优化2、使用emplace_back()函数，emplace_back()函数会直接调用构造函数，不会调用拷贝函数
    std::vector<Point> v2;
    v2.reserve(3);
    v2.emplace_back(1, 2);
    v2.emplace_back(3, 4);
    v2.emplace_back(5, 6);
}