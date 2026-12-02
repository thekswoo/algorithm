#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n, m;
int a[100003];

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a, a + n);
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int t;
        cin >> t;
        cout << binary_search(a, a + n, t) << '\n';
    }
    return 0;
}