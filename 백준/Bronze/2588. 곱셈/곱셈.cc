#include <iostream>

int main() {

	using namespace std;

	int A;
	int B;
	
	cin >> A >> B;

	cout << A * (B % 10) << "\n";
	cout << A * (B % 100 / 10) << "\n";
	cout << A * (B / 100) << "\n";
	cout << A * B;

	return 0;

}