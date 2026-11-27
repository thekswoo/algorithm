#include <iostream>

using namespace std;

int main() {

	int a(0);
	int b;
	int c;

	cin >> a;

	for (int i = 0; i < a; i++){
		
		cin >> b >> c;
		cout << b + c << "\n";

	}
	return 0;
}