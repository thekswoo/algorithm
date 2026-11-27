#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;

int gcd(int big,int sml) {
    if (sml == 0) {
        return big;
    }
    else return gcd(sml,big%sml);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t,n;
    cin >> t;
    for (int i=0; i<t; i++) {

        vector<int> v;
        long long sum = 0;

        cin >> n;

        for (int j=0; j<n; j++) {
            int num;
            cin >> num;
            v.push_back(num);
        }

        //v[n] = {10,20,30,40}
        //v[n] = {125,25,15}
        sort(v.begin(),v.end());
        //v[n] = {15,25,125}
        for (int j=0;j<n;j++) {
            for (int k=j+1; k<n;k++) {
                int a = v[j];
                int b = v[k];
                sum += gcd(b,a);
            }
        }

        cout << sum<<"\n";
    }
}