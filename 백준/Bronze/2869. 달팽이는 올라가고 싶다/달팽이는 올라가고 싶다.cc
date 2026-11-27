#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int A, B, V;
	int Day;

	cin >> A >> B >> V;

	if ((V - B) % (A - B) == 0)
		Day = (V - B) / (A - B);
	else
		Day = (V - B) / (A - B) + 1;

	

	cout << Day;
	
	
	return 0;
}