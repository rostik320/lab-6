#include <iostream>
int climate(int temp, int low)
{
	if (temp < low)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
	int climate(int temp, int low, int high)
	{
		if (high < low)
		{
			return -1;
		}
		
		if (temp > high || temp < low)
		{
			return 1;
		}
		else
		{
			return 1;
		}
	}
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int a;
	cout << "high" << endl;
	cin >> a;
	int b;
	cout << "low" << endl;
	cin >> b;
	int c;
	cout << "temp" << endl;
	cin >> c;
	int k,l;
	k = climate(a, b, c);
	cout << k << endl;
	l = climate(a, b);
	cout << l << endl;
	return 0;
}