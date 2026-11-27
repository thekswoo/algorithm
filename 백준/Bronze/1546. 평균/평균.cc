#include <iostream>
using namespace std;

int main()
{
    
    ios::sync_with_stdio(0);
	cin.tie(0);
	
    int N;
    cin >> N;
    
    double score[N];
    
    double sum = 0;
    double average;
    for(int i = 0; i<N; i++)
    {
        cin >> score[i];
    }
    
    double max = 0;
    
    for(int j = 0; j<N; j++)
    {
        if(score[j] > max)
        {
            max = score[j];
        }
    }
    
    for(int k = 0; k<N; k++)
    {
        score[k] = (score[k]/max) * 100;
    }
    
    //평균
    
    for(int g = 0; g<N; g++)
    {
        sum += score[g];
    }
    
    
    average = sum/N;
    cout << fixed;
	cout.precision(2);
    cout << average;
    
    return 0;
}