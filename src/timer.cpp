#include <iostream>
#include <chrono>

class Timer {
private:
    std::chrono::time_point<std::chrono::high_resolution_clock> start_time, end_time;
    std::chrono::duration<double> duration;
public:
    Timer();
    virtual ~Timer();
};

Timer::Timer() {
    start_time = std::chrono::high_resolution_clock::now();
}

Timer::~Timer() {
    end_time = std::chrono::high_resolution_clock::now();
    duration = end_time - start_time;
    duration *= 1000000;
    std::cout << "Time taken: " << duration.count() << " ns" << std::endl;
}

void Function1() {
    Timer timer;
    int** arr = new int*[1000];
    for (int i = 0; i < 1000; i++) {
        arr[i] = new int[1000];
    }
    int num = 0;
    for (int i = 0; i < 1000; i++) {
        for (int j = 0; j < 1000; j++) {
            arr[i][j] = num++;
        }
    }
    for (int i = 0; i < 1000; i++) {
        delete[] arr[i];
    }
}

void Function2() {
    Timer timer;
    int* arr = new int[1000000];
    for (int i = 0; i < 1000000; i++) {
        arr[i] = i;
    }
    delete[] arr;
}
int main() {
    Function1();
    std::cout << "--------------------------------------------------------------------------------------" << std::endl;
    Function2();
    return 0;
}