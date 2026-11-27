#include <iostream>

int main() {

	using namespace std;

	int A;
	int B;
	int C;

	(2 <= A, B, B <= 10000);

	cin >> A >> B >> C;

	cout << (A + B) % C <<"\n";
	cout << ((A % C) + (B % C)) % C << "\n";
	cout << (A * B) % C << "\n";
	cout << ((A % C) * (B % C)) % C << "\n";

	return 0;

}