#include <iostream>
#include <string>

using namespace std;

class SmartDevice {
public:
    string deviceName;
    string type;
    bool status;

    SmartDevice(string name, string category, bool initialPower) {
        deviceName = name;
        type = category;
        status = initialPower;
        
        cout << "[System] Initializing " << deviceName << " (" << type << ")" << endl;
        cout << "Status: " << (status ? "Online and ready" : "Offline/Standby") << endl;
    }

    ~SmartDevice() {
        cout << "CRITICAL ERROR: " << deviceName << " is initiating self-destruct..." << endl;
        cout << "Farewell, cruel world. " << deviceName << " (" << type << ") is powering down for the last time" << endl;
        cout << "*Static noise*  Connection lost" << endl;
    }
};

int main() {
    SmartDevice* vacuum = new SmartDevice("DustE", "Robovacuum", true);
    SmartDevice* brewer = new SmartDevice("The Caffeine Overlord", "Coffee Machine", false);

    cout << endl << "User Input: Shutting down all high-tech gadgets" << endl << endl;

    delete vacuum;
    delete brewer;

    return 0;
}
