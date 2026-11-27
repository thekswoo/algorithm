#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> v;

int main() {
    cin.tie(NULL);
    cout.tie(NULL);
    ios_base::sync_with_stdio(false);

    int testcase;
    cin >> testcase;

    while (testcase--) {
        int s, n;
        int sum = 0;
        cin >> s >> n;
        while (n--) {
            int q, p;
            cin >> q >> p;
            sum += q * p;
        }
        sum += s;
        cout << sum << '\n';
    }
}
