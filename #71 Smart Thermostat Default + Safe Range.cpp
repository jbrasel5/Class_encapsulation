// INPUT
// 10

// OUTPUT
// Invalid temperature!
// Current temperature: 24

#include <iostream>
using namespace std;

class Thermostat
{
private:
    int temperature;

public:
    Thermostat()
    {
        // TODO: set default temperature
        temperature = 24;
    }

    void set_temperature(int temp)
    {
        // TODO: validate 16..30
        if (temp >= 16 && temp <= 30)
        {
            temperature = temp;
        }
        else
        {
            cout << "Invalid temperature (must be >= 16 and <= 30)!" << endl;
        }
    }

    int get_temperature()
    {
        return temperature;
    }
};

int main()
{
    Thermostat room;

    int new_temp;
    cout << "New Temperature: ";
    cin >> new_temp;

    // TODO: try to set and print current temperature
    room.set_temperature(new_temp);

    cout << "Current temperature : " << room.get_temperature() << endl;
    return 0;
}
