#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    int num;

    cin >> N;

    num = (N / 5) + (N / 25) + (N / 125);

    cout << num;
}
