#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

class Device {
private:
    std::string m_name;

public:
    void setName(std::string name) {
        m_name = name;
    }
};

class DeviceFactory {
private:
    std::unordered_map<std::string, std::vector<Device*>> devices;

public:
    const std::unordered_map<std::string, std::vector<Device*>> getDiveces() {
        return devices;
    }

};

int main() {
    DeviceFactory factory;
    const auto& devices = factory.getDiveces();
    return 0;
}