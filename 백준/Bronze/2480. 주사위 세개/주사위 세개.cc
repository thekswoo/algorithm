#include <iostream>
using namespace std;

int Biggest(int A,int B,int C){
    int Big = A;
    
    if(B > Big){
        Big = B;
    }
    if(C > Big){
        Big = C;
    }
    
    return Big;
    
}


int main()
{
    int a,b,c=0;
    
    cin >> a >> b >> c;
    
    int sum = 0;
    int Big = Biggest(a,b,c);
    
    if(a==b && b==c)
    {
        sum = 10000 + a*1000;
    }
    
    else if(a==b && b!=c){
        sum = 1000 + a * 100;
    }
    
    else if(b==c && c!=a){
        sum = 1000 + b * 100;
    }
    
    else if(c==a && a!=b){
        sum = 1000 + c * 100;
    }
    
    else sum = Big * 100;
    
    cout << sum;
    
    return 0;
}