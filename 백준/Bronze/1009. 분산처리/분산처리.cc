#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    while (n--) {
        int a1,b;
        cin >> a1 >> b;

        while (a1/10!=0) {
            a1 %= 10;
        }

        int a= a1;

        if ( a == 1 || a == 5 || a == 6 || a == 10) {
            cout << a << '\n';
        }
        else if (a == 4 || a == 9) {
            int c = b % 2;
            if (c == 1) cout << a << '\n';
            else cout << (a*a) % 10 << '\n';
        }
        else if (a==0) cout << 10 << '\n';
        else {
            int c = b % 4;
            if (c==0) {
                int num = a*a*a*a;
                while (num/10!=0) {
                    num %= 10;
                }
                cout << num << '\n';
            }
            else if (c==1) {
                cout << a << '\n';
            }
            else if (c==2) {
                int num = a*a;
                while (num/10!=0) {
                    num %= 10;
                }
                cout << num << '\n';
            }
            else {
                int num = a*a*a;
                while (num/10!=0) {
                    num %= 10;
                }
                cout << num << '\n';
            }
        }
    }
}