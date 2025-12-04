#include <iostream>

using namespace std;
int main()
{
	double x, a, y, c, p;
	p = 3, 14;
	cout << "enter x";
	cin >> x; 
	cout << "enter a";
	cin >> a;
	cout << "enter c";
	cin >> c;
	y = cbrt(c * x - a) + (log(x)) / (2 * sin(p / 3 + x));
	if ((c * x - a) < 0)
	{
		cout << "imposible";
	}
	else
	{
		cout << y;
	}
	return 0;
}

