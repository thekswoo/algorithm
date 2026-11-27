#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> order;
    vector<char> ans;

    int n;
    int index = 1;
    cin >> n;

    for (int i=0;i<n;i++) {
        int num;
        cin >> num;

        while (index <= num) {
            order.push_back(index);
            index++;
            ans.push_back('+');
        }
        if (order.back() == num) {
            order.pop_back();
            ans.push_back('-');
        }
        else {
            cout << "NO";
            return 0;
        }
    }

    for (auto c: ans ) {
        cout << c << '\n';
    }
}
