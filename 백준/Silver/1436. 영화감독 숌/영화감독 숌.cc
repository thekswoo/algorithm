#include <iostream>
using namespace std;

int main() {


	int seriese = 0;
	int cnt = 0;
	int N;
	int temp;

	cin >> N; //내가 찾고 싶은 N번째 시리즈


	//cnt가 내가 원하는 N번째 시리즈와 같은지 확인

	while (cnt!= N)//cnt가 내가 입력한 N값과 다르면 한번 더 ,같으면 끝내기
	{
		seriese++;
		temp = seriese;


		//수에 666이 들어있는지 판별

		while (temp != 0) //cnt temp 복사 후 temp가 0이 아니면 계속 반복
		{
			if (temp % 1000 == 666) //이 숫자 안에 666이 들어 있구나
			{
				cnt++; // 시리즈 중에 하나 추가
				break; // 종말의 숫자 판별하는 반복문 끝내기
			}
			else
			{
				temp /= 10; //이번 반복턴에 맨뒤에 666이 없으니 한번 더 맨 뒷 자리 수 지워주기 
			}
		}

		
	}

	

	//출력

	cout << seriese;
}