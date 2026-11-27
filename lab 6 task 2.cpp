#include <iostream>
bool spendWater(int tank, int liters) 
{
	int A = tank-liters;
	if (A > 0)
	{
		return 1;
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
	cout << "tank" << endl;
	cin >> a;
	if (a < 0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	int b;
	cout << "liters" << endl;
	cin >> b;
	if (b < 0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	int k;
	k = spendWater(a, b);
	if (k == 1)
	{
		cout << "Останется " << a-b << endl;
	}
	else
	{
		cout << "Нет воды" << endl;
	}
	return 0;
}