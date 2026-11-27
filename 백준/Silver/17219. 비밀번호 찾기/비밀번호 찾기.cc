#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N,M;
    map<string,string> memo;

    cin >> N >> M;
    while (N--) {
        string site,pw;
        cin >> site >> pw;
        memo.insert({site,pw});
    }
    while (M--) {
        string whatSite;
        cin >> whatSite;
        auto it = memo.find(whatSite);
        cout << it->second << '\n';
    }
}
