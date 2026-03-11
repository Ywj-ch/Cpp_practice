#include <iostream>

class Entity {
public:
    int X, Y;
    
    Entity(): X(0), Y(0) {
        std::cout << "Constructor called" << std::endl;
    }

    ~Entity() {
        std::cout << "Destructor called" << std::endl;
    }
    void print() {
        std::cout << "X: " << X << " Y: " << Y << std::endl;
    }
};

class Player : public Entity {
public:
    const char* Name;
    
    Player(const char* name): Name(name) {
        std::cout << "Player constructor called" << std::endl;
    }
};

int main() {
    Entity e;
    std::cout << "X: " << e.X << " Y: " << e.Y << std::endl;
    e.print(); 
    return 0;
}