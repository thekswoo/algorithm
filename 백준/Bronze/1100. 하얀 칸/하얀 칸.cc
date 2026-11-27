#include <iostream>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	char c[8][8];
	int cnt = 0;

	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {
			cin >> c[i][j];
		}
	}

	for (int i = 0; i < 8; i += 2) {
		for (int j = 0; j < 8; j += 2) {
			if (c[i][j] == 'F') {
				cnt++;
			}
		}
	}

	for (int i = 1; i < 8; i += 2) {
		for (int j = 1; j < 8; j += 2) {
			if (c[i][j] == 'F') {
				cnt++;
			}
		}
	}

	cout << cnt;
	return	0;
}

