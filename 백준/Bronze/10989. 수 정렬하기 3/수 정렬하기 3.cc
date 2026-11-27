#include <iostream>
using namespace std;



int main() {

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N; 
	int input[10001] = { 0 };
	int cnt;
	cin >> N;

	for (int i = 0; i < N; i++) //N번 입력
	{
		cin >> cnt;				//입력값
		input[cnt]+=1;			//input 배열 입력값 위치에 입력값 개수 
	}

	for (int i = 1; i < 10001; i++) //10000번 반복
	{
		for (int j = 0; j < input[i]; j++) //input 배열에 있는 입력값 개수 만큼 반복
		{
			cout << i << '\n';				// 입력값 출력
		}
	}
	return 0;
}

