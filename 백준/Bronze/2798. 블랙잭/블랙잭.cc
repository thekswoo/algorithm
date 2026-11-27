#include <iostream>
#include <cmath>
using namespace std;



int main() {
	int N, M;
	int arr[100] = { 1, }; //크기가 100인 배열
	int Min = 0; //가장 작은 수
	int temp = 0; 
	int tmp = 0;


	cin >> N >> M;

	for (int i = 0; i < N; i++)//arr배열에 값 입력
	{
		cin >> arr[i];
	}


	//오름차순으로 배열 다시 정렬
	for (int i = 0; i < N; i++) {
		for (int j = i + 1; j < N; j++) {
			if (arr[i] > arr[j]) {
				tmp = arr[i];
				arr[i] = arr[j];
				arr[j] = tmp;
			}
		}
	}

	
	if (M < (arr[0] + arr[1] + arr[2])) //오름차순으로 정리한 후 가장 작은 세 수가 M보다 클 때 입력을 안 받는
	{
		return 0;
	}

	Min = M - (arr[0] + arr[1] + arr[2]);//M - 가장 작은 카드 세장의 합 -> 가장 클 경우이니깐

	for (int i = 0; i < N; i++) 
	{
		for (int j = i+1; j < N; j++)
		{
			for (int k = j+1; k < N; k++)
			{
				
				
				temp = arr[i] + arr[j] + arr[k]; //arr 배열 세장의 카드의 합을 임의로 temp에 저장
				

				if (Min >= (M-temp) && M >= temp) // (M - 세장의 카드의 합)이 Min 보다 작으면 이번 세장의 카드 합이 가장 작은 수 
				{

					Min = M-temp;

				}
				
			}
		}
	}

	cout << M - Min;



}