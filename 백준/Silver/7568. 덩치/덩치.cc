#include <iostream>
using namespace std;

void swap(int * a,int * b) {
    int  temp = *a;
    *a = *b;
    *b = temp;
}

int main() {

    int cnt = 0;
    cin >> cnt;

    int WeightArr[50]={};
    int HeightArr[50]={};
    int grade[50]={};
    int weight;
    int height;

    for (int i=0; i<cnt; i++) { //grade 0으로 초기화
        grade[i] = 1;
    }

    for (int i=0; i<cnt; i++) { 
        cin >> weight;
        cin >> height;
        WeightArr[i] = weight;
        HeightArr[i] = height;
    }

    for (int i=0; i<cnt; i++) {
        for (int j=0; j<cnt;j++) {
            if (i == j) {
                continue;
            }

            if (WeightArr[i] < WeightArr[j] && HeightArr[i]<HeightArr[j])
            {
                grade[i]++;
            }
        }
    }

    for (int i=0; i<cnt; i++) {
        cout << grade[i] << " ";
    }


    return 0;
}