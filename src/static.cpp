// 单例模式

// 方法1、局部静态变量（推荐）
class Singleton {
public:
    Singleton(const Singleton&) = delete;
    static Singleton& getInstance() {
        // 关键点：static 局部变量
        static Singleton instance; 
        return instance;
    }
private:
    Singleton() {} // 构造函数私有，不让别人在外面随便 new
};

// 方法2、静态成员指针
class Singleton {
public:
    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }
private:
    Singleton() {} // 构造函数私有，不让别人在外面随便 new
    static Singleton* instance; // 静态成员指针
};

int main() {
  
    return 0;
}