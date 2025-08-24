#include <iostream>
using namespace std;
int main() {
	int i,a,b,c;
	for ( i = 0; i <= 100; i++)
	{
		a = i / 10;
		b = i % 10;
		c = i % 7;
		if (a==7||b==7||c==0)
		{
			cout << "ÇÃ×À×Ó" << endl;

		}
		else
		{
			cout << i << endl;
		}
	}

}