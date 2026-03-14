// INPUT
// 10
// 15

// OUTPUT
// Fare: 150.00

// HINT
//  Use cout.setf(ios::fixed); cout.precision(2); for 2 decimals

#include <iostream>
#include <iomanip> // for setf & precision
using namespace std;

class Trip
{
private:
    float distance_km;
    float rate_per_km;

public:
    Trip()
    {
        // TODO: defaults
        distance_km = 0;
        rate_per_km = 12.5;
    }

    void set_distance_km(float dist)
    {
        // TODO: validation
        if (dist >= 0)
        {
            distance_km = dist;
        }
        else
        {
            cout << "Invalid distance!" << endl;
        }
    }

    void set_rate_per_km(float rate)
    {
        // TODO: validation
        if (rate > 0)          // OR "if (new_title.size() > 0)"
        {
            rate_per_km = rate;
        }
        else
        {
            cout << "Invalid rate!";
        }
    }

    float get_fare()
    {
        // TODO: return fare
        return distance_km * rate_per_km;
    }
};

int main()
{
    Trip trip;

    float dist, rate;
    cout << "Distance: ";
    cin >> dist;
    cout << "Rate: ";
    cin >> rate;

    // TODO: setters
    // TODO: print fare to 2 decimals
    trip.set_distance_km(dist);
    trip.set_rate_per_km(rate);

    cout << fixed << setprecision(2); // #include <iomanip>

    cout << "Fare: " << trip.get_fare() << endl;

    return 0;
}
