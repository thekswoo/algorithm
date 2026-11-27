#include<iostream>
using namespace std;


int main() {
	int A{ 0 };
	int B{ 0 };
	

	cin >> A >> B;
	cout.precision(9);
	cout << fixed << (double)A / B;

}