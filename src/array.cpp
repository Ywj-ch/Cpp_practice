#include <iostream>
#include <string>

template <typename T, size_t N>

class Array {
public:
    T& operator[](size_t index) { return m_data[index]; }
    int size() { return N; }

private:
    T m_data[N];
};

int main()
{
    Array<int, 5> array1;
    for (int i = 0; i < array1.size(); i++) {
        array1[i] = i;
        std::cout << array1[i] << " ";
    }
    std::cout << std::endl;
    Array<std::string, 5> array2;
    for (int i = 0; i < array2.size(); i++) {
        array2[i] = "Hello";
        std::cout << array2[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}