#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> v;

bool Check(int num) {
	bool temp = true;
	for (int j = 0; j < v.size(); j++) {
		if (v[j] == num) {
			return true;
		}
	}
	return false;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	
	int N;
	
	cin >> N;

	for (int i = 0; i < N; i++) {
		string a;
		int num;
		cin >> a;
		if (a == "add")
		{
			cin >> num;

			if (!Check(num)){
				v.push_back(num);
			}
		}

		else if (a == "remove") {
			cin >> num;
			if (Check(num)) {
				for (int j = 0; j < v.size(); j++) {
					if (v[j] == num) {
						for (int k = j; k < v.size(); k++) {
							v[k] = v[k + 1];
						}
						v.pop_back();
					}
				}
			}
		}

		else if (a == "check") {
			cin >> num;
			if (Check(num)) {
				cout << 1 << "\n";
			}
			else
			{
				cout << 0 << "\n";
			}
		}

		else if (a == "toggle") {
			cin >> num;
			if (Check(num)){
				for (int j = 0; j < v.size(); j++) {
					if (v[j] == num) {
						for (int k = j; k < v.size(); k++) {
							v[k] = v[k + 1];
						}
						v.pop_back();
					}
				}
			}
			else
			{
				v.push_back(num);
			}
		}

		else if (a == "all") {
			v = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20 };
		}

		else if (a == "empty") {
			v.clear();
		}

		else {
			cout << "잘못 입력됐음." << "\n";
		}
	}

	return	0;
}

