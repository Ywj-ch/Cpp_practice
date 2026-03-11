#include <iostream>

template<typename T, int N>

class templateDemo
{
private:
    T arr[N];
public:
    int GetSize() { return N; }
};

int main()
{
    templateDemo<std::string, 50> demo;
    std::cout << demo.GetSize() << std::endl;
    return 0;
}