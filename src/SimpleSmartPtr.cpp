
template <typename T>

class SimpleSmartPtr {
    T* raw_ptr;
public:
    // 重载 -> 运算符，让对象用起来像指针
    T* operator->() { return raw_ptr; }
    // 重载 * 运算符
    T& operator*() { return *raw_ptr; }
    
    ~SimpleSmartPtr() { delete raw_ptr; } // 离开作用域自动释放
};
