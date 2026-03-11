#include<bits/stdc++.h>

using namespace std;

class Log {
public:
    enum Level {
        LevelError = 0,
        LevelWarn,
        LevelInfo,
    };

private:
    int m_level = LevelInfo;

public:
    void SetLecvel(int level) {
        m_level = level;
    }
    
    void Error(string msg) {
        if (m_level >= LevelError) {
            cout << "[ERROR]: " << msg << endl;
        }
    }
    
    void Warn(string msg) {
        if (m_level >= LevelError) {
            cout << "[WARN]: " << msg << endl;
        }
    }

    void Info(string msg) {
        if (m_level >= LevelInfo) {
            cout << "[INFO]: " << msg << endl;
        }
    }

};
 
int main() {
    Log log;
    log.SetLecvel(log.LevelWarn);
    log.Error("This is an error");
    log.Warn("This is a warning");
    log.Info("This is an info");
    return 0;
}