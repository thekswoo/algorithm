#include <iostream>
#include <cmath>
using namespace std;

bool IsPrimeNum(int num)
{
    if (num == 1)
    {
        return false;
    }
    for (int i = 2; i <= sqrt(num); i++)
    {
        if (num % i == 0)
        {
            return false;//나머지가 0이면 소수가 아님
        }
        
    }
    return true;

    
}

int main() {
    int N;
    int num;
    int cnt = 0;
    cin >> N;

    for (int i = 0; i < N; i++) //N번 반복
    {
        cin >> num;
        if (IsPrimeNum(num)) //num이 소수인지 판별
        {
            cnt = cnt + 1; //소수가 맞다면 cnt 값 +1
        }
        else continue;
 
    }

    cout << cnt;


}