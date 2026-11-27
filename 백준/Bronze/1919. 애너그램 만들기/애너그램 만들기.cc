#include<iostream>
#include<string>
using namespace std;

int a1[26];
int a2[26];
int cnt[26];
int cntNum = 0;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s1,s2;
    cin >> s1 >> s2;

    for (int i=0; i<s1.size();i++) {
        a1[s1[i]-'a']++;
    }
    for (int i=0; i<s2.size();i++) {
        a2[s2[i]-'a']++;
    }

    for (int i=0; i<26;i++) {
        cnt[i] = a1[i] - a2[i];
        if (cnt[i]<0) cnt[i] *= -1;
        cntNum += cnt[i];
    }

    cout << cntNum;


}