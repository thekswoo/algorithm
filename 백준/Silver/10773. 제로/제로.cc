#include <iostream>
#include <vector>
using namespace std;

int main() {

	int count;
	int Num;
	int Sum = 0;
	vector <int> v;

	cin >> count;

	for (int i = 0; i < count; i++)
	{
		cin >> Num;

		if (Num == 0)
		{
			v.pop_back();
		}
		else {
			v.push_back(Num);
		}

	}

	for (int i = 0; i < v.size(); i++)
	{
		Sum += v.at(i);
	}

	cout << Sum;
}