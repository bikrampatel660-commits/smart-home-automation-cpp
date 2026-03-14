#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Base Class
class Device
{
protected:
    string name;
    bool status;

public:
    Device(string n)
    {
        name = n;
        status = false;
    }

    virtual void turnOn()
    {
        status = true;
        cout << name << " turned ON\n";
    }

    virtual void turnOff()
    {
        status = false;
        cout << name << " turned OFF\n";
    }

    virtual void showStatus()
    {
        cout << name << " : ";
        if (status)
            cout << "ON\n";
        else
            cout << "OFF\n";
    }
};

// Light Class
class Light : public Device
{
public:
    Light(string n) : Device(n) {}
};

// Fan Class
class Fan : public Device
{
public:
    Fan(string n) : Device(n) {}
};

// AC Class with temperature control
class AC : public Device
{
private:
    int temperature;

public:
    AC(string n) : Device(n)
    {
        temperature = 24;
    }

    void setTemperature(int t)
    {
        temperature = t;
        cout << name << " temperature set to " << temperature << "°C\n";
    }

    void showStatus() override
    {
        cout << name << " : ";
        if (status)
            cout << "ON , Temp = " << temperature << "°C\n";
        else
            cout << "OFF\n";
    }
};

// Door Lock Class
class DoorLock : public Device
{
public:
    DoorLock(string n) : Device(n) {}

    void turnOn() override
    {
        status = true;
        cout << name << " LOCKED\n";
    }

    void turnOff() override
    {
        status = false;
        cout << name << " UNLOCKED\n";
    }
};

int main()
{
    Light light("Living Room Light");
    Fan fan("Ceiling Fan");
    AC ac("Bedroom AC");
    DoorLock door("Main Door");

    int choice, temp;

    do
    {
        cout << "\n===== SMART HOME AUTOMATION =====\n";
        cout << "1 Turn ON Light\n";
        cout << "2 Turn OFF Light\n";
        cout << "3 Turn ON Fan\n";
        cout << "4 Turn OFF Fan\n";
        cout << "5 Turn ON AC\n";
        cout << "6 Turn OFF AC\n";
        cout << "7 Set AC Temperature\n";
        cout << "8 Lock Door\n";
        cout << "9 Unlock Door\n";
        cout << "10 Show Device Status\n";
        cout << "0 Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            light.turnOn();
            break;

        case 2:
            light.turnOff();
            break;

        case 3:
            fan.turnOn();
            break;

        case 4:
            fan.turnOff();
            break;

        case 5:
            ac.turnOn();
            break;

        case 6:
            ac.turnOff();
            break;

        case 7:
            cout << "Enter temperature: ";
            cin >> temp;
            ac.setTemperature(temp);
            break;

        case 8:
            door.turnOn();
            break;

        case 9:
            door.turnOff();
            break;

        case 10:
            light.showStatus();
            fan.showStatus();
            ac.showStatus();
            door.showStatus();
            break;
        }

    } while (choice != 0);

    return 0;
}