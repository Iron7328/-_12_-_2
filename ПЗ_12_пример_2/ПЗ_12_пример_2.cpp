#include <iostream>
using namespace std;

class airplane
{
protected:
    int max_speed;
    int max_distance;
public:
    airplane() : max_speed(0), max_distance(0) {}
    airplane(int ms, int md) : max_speed(ms), max_distance(md) {}
};

class army_airplane : protected airplane
{
private:
    int canons;
    int rockets;
public:
    army_airplane() : airplane(0,0), canons(0), rockets(0) {}
    army_airplane(int ms, int md, int c, int r) : airplane(ms, md), canons(c), rockets(r) {}
    void print_army()
    {
        cout << "max_speed: " << max_speed << "; max_distance: " << max_distance << "; canons: " << canons << "; rockets: " << rockets << ";\n";
    }
};

class passenger_airplane : protected airplane
{
private:
    int capacity;
public:
    passenger_airplane() : airplane(0, 0), capacity(0) {}
    passenger_airplane(int ms, int md, int c) : airplane(ms, md), capacity(c) {}
    void print_passenger()
    {
        cout << "max_speed: " << max_speed << "; max_distance: " << max_distance << "; capacity: " << capacity << ";\n";
    }
};

int main()
{
    army_airplane b(125, 1000, 8, 25);
    passenger_airplane c(60, 2000, 125);
    cout << "First airplane (army):\n";
    b.print_army();
    cout << "Second airplane (passenger):\n";
    c.print_passenger();
}