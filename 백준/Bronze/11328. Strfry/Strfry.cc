#include<iostream>
#include<string>
using namespace std;



int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N;
    cin >> N;

    while(N--) {
        int alp[26];
        bool IsCor = true;
        for (int &i : alp) i = 0;
        string s1,s2;
        cin >> s1 >> s2;
        for (int i=0; i<s1.size();i++) {
            alp[s1[i]-'a']++;
        }

        for (int i=0; i<s2.size();i++) {
            alp[s2[i]-'a']--;
        }

        for (int i : alp) {
            if (alp[i]!=0) {
                IsCor = false;
            }
        }

        if (IsCor) {
            cout << "Possible\n";
        }
        else cout << "Impossible\n";



    }


}