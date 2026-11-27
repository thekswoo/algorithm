#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	long long S;
	long long num = 1;
	long long sum = 0;
	
	cin >> S;

	while (1){
		sum = num * (num + 1) / 2;

		if (sum > S) {
			break;
		}
		else
		{
			num++;
		}
	}

	cout << num-1;
	
	return	0;
}

