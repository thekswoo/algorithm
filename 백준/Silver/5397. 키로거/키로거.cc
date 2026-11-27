#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int testcase;
    cin >> testcase;

    while (testcase--) {

        string str;
        cin >> str;

        list<char> L;
        list<char>::iterator t = L.begin();

        for (int i=0; i<str.size();i++) {
            if (str[i] == '<') {
                if (t != L.begin()) t--;
            }
            else if (str[i] == '>') {
                if (t != L.end()) t++;
            }
            else if (str[i] == '-') {
                if (t != L.begin()) {
                    t--;
                    t = L.erase(t);
                }
            }
            else {
                L.insert(t,str[i]);
            }
        }
        for (auto c : L) cout << c;
        cout <<'\n';
    }
}

