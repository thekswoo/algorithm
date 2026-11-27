#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main()
{
	string s = "null";
	while (s != ".") {
		stack<int> stk;
		getline(cin, s);
		if (s == ".") return 0;

		bool ans = true;

		for (int i = 0; i < s.length(); i++) {
			if (s[i] == '(') {
				stk.push(1);
			}
			if (s[i] == '[') {
				stk.push(2);
			}
			if (s[i] == ')') {
				if (stk.empty() || stk.top() != 1) {
					ans = false;
					break;
				}
				stk.pop();
			}
			if (s[i] == ']') {
				if (stk.empty() || stk.top() != 2) {
					ans = false;
					break;
				}
				stk.pop();
			}
		}

		if (!stk.empty()) {
			ans = false;
		}

		if (ans) {
			cout << "yes\n";
		}
		else {
			cout << "no\n";
		}
	}
}