#include <iostream>
#include<fstream>
using namespace std;
int main()
{
    //creating and opening file
    ofstream fout("sides.txt");
    int a, b, c;
    a =80 ; b = 90; c = 20;
    fout << a << endl << b << endl << c << endl;
    //reading from a file
    ifstream fin("sides.txt");
    int x, y, z;
    fin >> x >> y >> z;
    //checking largest side
    int hyp;
    if (x > y && x > z) 
    {
        hyp = x;
    }
    else if (y > x && y > z)
    {
        hyp = y;
    }
    else
    {
        hyp = z;
    }
    if (hyp == x)
    {
        if (x * x == y * y + z * z)
        {
            cout << "Sides are of ight angle triangle" << endl;
            cout << "largest side is " << x<<endl;
        }
        else
            cout << "Its not a right angle triangle"<<endl;
    }
    else if (hyp == y)
    {
        if (y * y == x * x + z * z)
        {
            cout << "sides are of right angle triangle" << endl;
            cout << "largest side is " << y << endl;
        }
        else
        {
            cout << "Its not a right angle triangle"<<endl;
        }
            
    }
    else if (hyp == z)
    {
        if (z * z == x * x + y * y)
        {
            cout << "sides are of right angle triangle" << endl;
            cout << "largest side is " << z<<endl;
        }
        else
            cout << "Its not a right angle triangle"<<endl;
    }
    cout << "Ifrah laraib"<<endl;
    cout << "2504713";

    return 0;
}

