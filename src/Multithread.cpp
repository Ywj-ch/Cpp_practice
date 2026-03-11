#include <iostream>
#include <thread>

static bool s_Finished = false;

void DoWork()
{   
    std::cout << "Thread id = " << std::this_thread::get_id() << std::endl;
    while (!s_Finished)
    {
        std::cout << "working..." << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    }
}

int main()
{
    std::thread woker(DoWork);
    std::cin.get();
    s_Finished = true;
    // wait for thread to finish
    woker.join();
    std::cout << "Finished" << std::endl;
    std::cout << "Thread id = " << std::this_thread::get_id() << std::endl;
    return 0;
}