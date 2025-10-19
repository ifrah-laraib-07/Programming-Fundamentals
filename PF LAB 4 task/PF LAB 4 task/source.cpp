#include<iostream>
using namespace std;
int main()
{ 
	int sales,rate,bonus;
	cout << "Enter variable sales ";
	cin>>sales;

	if (sales > 50000)
	{
		rate = 0.25;
		bonus = 250;
	}
		cout << "The commission rate is  "<< rate<< endl;
		cout << "The bonus variable is "<< bonus<< endl;
	return 0;
}