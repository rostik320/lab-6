#include <iostream>
int watering(int beds, int litersPerBed, int rainSaved)
{
    int A = beds * litersPerBed - rainSaved;
	if (A>0)
	{
		return A;
	}
	else
	{
		return 0;
	}
}
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	int a;
	cout << "beds" << endl;
	cin >> a;
	if (a<0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	int b;
	cout << "litersPerBed" << endl;
	cin >> b;
	if (b < 0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	int c;
	cout << "rainSaved" << endl;
	cin >> c;
	if (c < 0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	int k;
	k = watering(a, b, c);
		cout << k << endl;
		return 0;
}