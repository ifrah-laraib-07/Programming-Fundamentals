#include <iostream>

using namespace std;

int main()
{
    float nyc_temp = 85.0;
    float denver = 88.0;
    float phoenix = 106.0;
    // Temperature increase percentage
    double increase_percent = 0.02;
    // Calculate new temperatures
    double nyc_new = nyc_temp * (1 + increase_percent);
    double denver_new = denver * (1 + increase_percent);
    double phoenix_new = phoenix * (1 + increase_percent);

    cout << "New average July high temperatures after a 2% increase:" << endl;
    cout << "New York City: " << nyc_new << "°F" << endl;
    cout << "Denver: " << denver_new << "°F" << endl;
    cout << "Phoenix: " << phoenix_new << "°F" << endl;

    cout << "Ifrah laraib"<<endl;
    cout << "2504173" << endl;
    return 0;
}
