#include <iostream>
using namespace std;

int main() {

	
	int count[10] = {};
	int a, b, c;

	cin >> a >> b >> c;

	int n = a * b * c;

	while (n != 0) {
		count[n % 10]++;	
		n /= 10;			
	}

	for (int v : count) {
		cout << v << "\n";
	}
	return 0;
}