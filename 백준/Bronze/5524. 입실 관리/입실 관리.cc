#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    while (N--) {
        string str;
        cin >> str;

        for (char & i : str) {
            if (i>='A' && i <='Z'){
                i += 32;
            }
        }

        cout << str <<'\n';
    }
}
