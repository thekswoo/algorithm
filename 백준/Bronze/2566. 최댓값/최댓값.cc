#include <iostream>
using namespace std;
int Big=-1;
int idx1,idx2;
int main() {
    for (int i = 0; i<9;i++) {
        for (int j=0; j<9; j++) {
            int num;
            cin >> num;
            if (num > Big) {
                Big = num;
                idx1 = i+1;
                idx2 = j+1;
            }
        }
    }

    cout << Big << '\n' << idx1 << ' '<< idx2;
}

