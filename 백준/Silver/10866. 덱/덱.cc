#include<iostream>
#include<deque>
#include<string>
using namespace std;

int main() {
	int N;
	cin >> N;
	string cmd;
	int num;
	deque<int> dq;
	while (N--) {
		cin >> cmd;
		if (cmd == "push_front") {
			cin >> num;
			dq.push_front(num);
		}
		
		if (cmd == "push_back") {
			cin >> num;
			dq.push_back(num);
		}

		if (cmd == "pop_front") {
			if (dq.empty()) {
				cout << "-1\n";
			}
			else {
				cout << dq.front() << '\n';
				dq.pop_front();
			}
		}

		if (cmd == "pop_back") {
			if (dq.empty()) {
				cout << "-1\n";
			}
			else {
				cout << dq.back() << '\n';
				dq.pop_back();
			}
		}

		if (cmd == "size") {
			cout << dq.size() << '\n';
		}

		if (cmd == "empty") {
			if (dq.empty()) {
				cout << "1\n";
			}
			else {
				cout << "0\n";
			}
		}

		if (cmd == "front") {
			if (dq.empty()) {
				cout << "-1\n";
			}
			else {
				cout << dq.front() << '\n';
			}
		}

		if (cmd == "back") {
			if (dq.empty()) {
				cout << "-1\n";
			}
			else {
				cout << dq.back() << '\n';
			}
		}
	}


}