#include <iostream>

using namespace std;

int nwd(int a, int b)
{
	while(b!=0)
	{
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}

int main()
{
	int a,b;
	cin >> a >> b;
	cout << a << " " << b << ", NWD: " << nwd(a, b) << endl;
	if(a<=0 || b<=0)
	{
		cout << "blad: obie liczby musza byc dodatnie." << endl;
		return 1;
	}
	cout << a << " " << b << ", NWD: " << nwd(a, b) << endl;
	return 0;
}
