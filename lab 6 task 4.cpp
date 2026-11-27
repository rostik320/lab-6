#include <iostream>
int waterPlan(int beds)
{
    return beds*3 + 10;
}
using namespace std;
int main()
{
	int k,a;
	cout << "beds" << endl;
	cin >> a;
	if (a < 0) {
		cout << "Ты дебил ?" << endl;
		return 1;
	}
	k = waterPlan(a);
	cout << k << endl;
	return 0;
}