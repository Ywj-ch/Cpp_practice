#include <bits/stdc++.h>

using namespace std;

class Base {
public:
    virtual void show(int i = 10) { cout << "Base: " << i << endl; }
};

class Derived : public Base {
public:
    void show(int i = 20) override { cout << "Derived: " << i << endl; }
};

int main() {
    Base* p = new Derived();
    p->show(); 
    return 0;
}
