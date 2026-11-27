#include <iostream>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	string s1,s2, s3;
	long long int ans = 1;

	cin >> s1 >> s2 >> s3;

	if (s1 == "black") {
		ans *= 0;
	}
	else if (s1 == "brown") {
		ans *= 10;
	}
	else if (s1 == "red") {
		ans *= 20;
	}
	else if (s1 == "orange") {
		ans *= 30;
	}
	else if (s1 == "yellow") {
		ans *= 40;
	}
	else if (s1 == "green") {
		ans *= 50;
	}
	else if (s1 == "blue") {
		ans *= 60;
	}
	else if (s1 == "violet") {
		ans *= 70;
	}
	else if (s1 == "grey") {
		ans *= 80;
	}
	else if (s1 == "white") {
		ans *= 90;
	}

	// =========================================

	if (s2 == "black") {
		
	}
	else if (s2 == "brown") {
		ans += 1;
	}
	else if (s2 == "red") {
		ans += 2;
	}
	else if (s2 == "orange") {
		ans += 3;
	}
	else if (s2 == "yellow") {
		ans += 4;
	}
	else if (s2 == "green") {
		ans += 5;
	}
	else if (s2 == "blue") {
		ans += 6;
	}
	else if (s2 == "violet") {
		ans += 7;
	}
	else if (s2 == "grey") {
		ans += 8;
	}
	else if (s2 == "white") {
		ans += 9;
	}

	// =========================================

	if (s3 == "black") {
		ans *= 1;
	}
	else if (s3 == "brown") {
		ans *= 10;
	}
	else if (s3 == "red") {
		ans *= 100;
	}
	else if (s3 == "orange") {
		ans *= 1000;
	}
	else if (s3 == "yellow") {
		ans *= 10000;
	}
	else if (s3 == "green") {
		ans *= 100000;
	}
	else if (s3 == "blue") {
		ans *= 1000000;
	}
	else if (s3 == "violet") {
		ans *= 10000000;
	}
	else if (s3 == "grey") {
		ans *= 100000000;
	}
	else if (s3 == "white") {
		ans *= 1000000000;
	}
	// =========================================
	
	if (s1 == "black" && s2 == "black" && s3 == "black") {
		ans = 0;
	}
	cout << ans;
	
	return	0;
}

