#include <iostream>
#include <algorithm> // std::max
using namespace std;

bool isPythagoreanTriple(int a, int b, int c) {
    // 세 수 중 가장 큰 값을 c로 설정
    int max_value = max({ a, b, c });

    if (max_value == a) {
        return a * a == b * b + c * c;
    }
    else if (max_value == b) {
        return b * b == a * a + c * c;
    }
    else {
        return c * c == a * a + b * b;
    }
}


int main() {
    int a, b, c;
    
    while (1)
    {
        cin >> a >> b >> c;

        if (a == 0 && b == 0 && c == 0)
        {
            break;
        }

        else if (isPythagoreanTriple(a, b, c)) {
            cout << "right" << endl;
        }
        else {
            cout << "wrong"<< endl;
        }

    }
    


}