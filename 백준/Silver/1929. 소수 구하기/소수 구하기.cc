#include<iostream>
#include <vector>
using namespace std;

int main() {
	int M, N;
	cin >> M >> N;

	vector<bool> is_prime(N + 1, true); // 0부터 N까지

	is_prime[0] = is_prime[1] = false; // 0과 1은 소수가 아님


	for (int i = 2; i*i <= N; i++) {
		if (is_prime[i]) {
			for (int j = i*i; j <= N; j += i) {
				is_prime[j] = false;
			}
		}
	}

	for (int i = M; i <= N; i++) {
		if (is_prime[i]) {
			cout << i << '\n';
		}
	}
}