#include <cstddef>
#include <iostream>


template<typename T>

class myVector
{
private:
    T* m_data;
    size_t m_size;
    size_t m_capacity;
    void resize(size_t new_capacity);
public:
    myVector(): m_size(0), m_capacity(0), m_data(nullptr)
    {
        resize(2);
    };

    ~myVector()
    {
        for (size_t i = 0; i < m_size; i++) m_data[i].~T();
        ::operator delete (m_data, m_capacity * sizeof(T));
    }

    size_t size() const
    {
        return m_size;
    }

    void push_back(const T& value)
    {
        if (m_size == m_capacity)
        {
            resize(m_capacity * 2);
        }
        m_data[m_size] = value;
        m_size++;
    }

    T& operator[](size_t index)
    {
        return m_data[index];
    }
};

template<typename T>
void myVector<T>::resize(size_t new_capacity)
{
    T* new_data = (T*)::operator new (new_capacity * sizeof(T));
    for (size_t i = 0; i < m_size; i++)
    {
        new (&new_data[i]) T(std::move(m_data[i]));
        m_data[i].~T();
    }
    ::operator delete (m_data, m_capacity * sizeof(T));
    m_data = new_data;
    m_capacity = new_capacity;  
}

struct vector3
{
    double x, y, z;
    vector3(): x(0), y(0), z(0) {}
    vector3(double x, double y, double z): x(x), y(y), z(z) {}
};


int main()
{
    myVector<int> v;
    for (int i = 0; i < 10; i++) {
        v.push_back(i);
    }
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << std::endl;
    }
    std::cout << "v.size(): " << v.size() << std::endl;
    std::cout << "---------------------------\n";
    myVector<vector3> v3;
    for (int i = 0; i < 10; i++) {
        v3.push_back(vector3(i, i, i));
    }
    for (int i = 0; i < v3.size(); i++) {
        std::cout << v3[i].x << " " << v3[i].y << " " << v3[i].z << std::endl;
    }
    std::cout << "v3.size(): " << v.size() << std::endl;
    return 0;
}