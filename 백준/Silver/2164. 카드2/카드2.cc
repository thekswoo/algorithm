#include <iostream>
#include<queue>
using namespace std;

int main() {
    queue<int> que;
    int N;
    int temp;
    cin >> N;

    for (int i=1; i<=N; i++) { // 1 2 3 4
        que.push(i);
    }


    while (!(que.size()==1)) {
        que.pop();
        temp = que.front();
        que.pop();
        que.push(temp);

    }

    cout  << que.front();
}