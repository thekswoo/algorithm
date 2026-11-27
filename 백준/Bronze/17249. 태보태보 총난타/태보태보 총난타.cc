#include <iostream>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	string str;
	int Lcnt = 0;
	int Rcnt = 0;
	int temp;

	cin >> str;

	for (int i = 0; i < str.size(); i++)
	{
		if (str[i] == ')')
		{
			temp = i;
		}
	}

	for (int i = 0; i < temp; i++)
	{
		if (str[i] == '@') {
			Lcnt++;
		}
	}

	for (int i = temp; i < str.size(); i++)
	{
		if (str[i] == '@')
		{
			Rcnt++;
		}
	}

	cout << Lcnt << " " << Rcnt;

	return	0;
}

