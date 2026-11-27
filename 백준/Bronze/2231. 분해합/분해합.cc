#include <iostream>
using namespace std;

int main() {
	int Num;
	cin >> Num;

	for (int i = 1; i < Num; i++)
	{
		int sum = i;
		int temp = i;

		while (temp != 0)
		{
			sum += temp % 10;
			temp /= 10;
		}
		if (sum == Num)
		{
			cout << i;
			return 0;
		}
		

	}
	cout << 0;
	return 0;
}