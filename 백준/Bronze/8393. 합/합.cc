#include <iostream>
using namespace std;


int main()
{
   int num;
   int sum = 0;
   cin >> num;
   for(int i = 0; i<num; i++){
       sum+=i+1;
   }
   cout << sum;
    return 0;
}

