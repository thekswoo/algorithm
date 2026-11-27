#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> v;

int main() {
    cin.tie(NULL);
    cout.tie(NULL);
    ios_base::sync_with_stdio(false);
    int N;
    cin >> N;
    int n = N-1;
    while (N--) {
        string dish;
        cin >> dish;
        v.push_back(dish);
    }
    while (n--) {
        string dish;
        cin >> dish;
        for (int i=0;i<v.size();i++) {
            if (v[i] == dish) {
                v.erase(v.begin()+i);
            }
        }
    }
    cout << v[0];

}


/*
pos 보다 크거나 같은 가장 작은 인덱스 찾기
pos 보다 작거나 같은 가장 큰 인덱스 찾기
그 두 인덱스 값 빼기+1 -> 개수

 */
