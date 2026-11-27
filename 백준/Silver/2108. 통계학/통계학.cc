#include<iostream>
#include<algorithm>
#include<vector>
#include <cmath>
#include <map>
using namespace std;


int main() {
	int N;
	int sum = 0;
	cin >> N;
	vector<int> v(N);

	for (int i = 0; i < N; i++) {
		cin >> v[i];
		sum += v[i];
	}

	sort(v.begin(), v.end());

	//산술평균
	int avg = round((double)sum / N);

	if (avg == 0) cout << 0 << '\n';
	else cout << avg << '\n';

	//중앙값
	cout << v[N / 2] << '\n';

	//최빈값
	map<int, int> freq;
	int maxFreq = 0;
	for (int x : v) {
		freq[x]++;
		maxFreq = max(maxFreq, freq[x]);
	}

	vector<int> modes;
	for (auto& p : freq) {
		if (p.second == maxFreq) {
			modes.push_back(p.first);
		}
	}

	sort(modes.begin(), modes.end());
	if (modes.size() == 1) {
		cout << modes[0] << '\n';
	}
	else {
		cout << modes[1] << '\n';
	}

	//범위
	cout << v.back() - v.front() << '\n';
}