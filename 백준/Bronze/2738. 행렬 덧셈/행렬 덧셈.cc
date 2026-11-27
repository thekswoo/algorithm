#include <iostream>
using namespace std;


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int height, width;
	cin >> height >> width;

	//2차원 배열 동적 할당
	int** arr1 = new int* [height];
	int** arr2 = new int* [height];

	for (int i = 0; i < height; i++) {
		arr1[i] = new int[width];
		arr2[i] = new int[width];
	}
	// 행렬 입력
	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width; j++)
		{
			cin >> arr1[i][j];
		}
	}
	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width; j++)
		{
			cin >> arr2[i][j];
		}
	}

	//행렬 출력
	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width; j++)
		{
			cout << arr1[i][j]+arr2[i][j] << " ";
		}
		cout << "\n";
	}

	//delete를 이용하여 반환하기
	for (int i = 0; i < height; i++) {
		delete[] arr1[i];
		delete[] arr2[i];
	}

	delete[] arr1;
	delete[] arr2;

	return	0;
}

