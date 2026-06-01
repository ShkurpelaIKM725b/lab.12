#include <iostream>
#include <cstdlib>
using namespace std;
void sortArray(int B[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (B[j] > B[j + 1]) {
				int temp = B[j];
				B[j] = B[j + 1];
				B[j + 1] = temp;
			}
		}
	}
}
int main() {
	const int ROWS = 10;
	const int COLS = 15;
	int A[ROWS][COLS];
	int B[COLS];
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLS; j++) {
			A[i][j] = rand() % 100;
		}
	}
	for (int j = 0; j < COLS; j++) {
		int max = A[0][j];
		for (int i = 1; i < ROWS; i++) {
			if (A[i][j] > max) {
				max = A[i][j];
			}
		}
		B[j] = max;
	}
	cout << "Array B (before sorting): ";
	for (int j = 0; j < COLS; j++) {
		cout << B[j] << " ";
	}
	cout << endl;
	sortArray(B, COLS);
	cout << "Array B (after sorting): ";
	for (int j = 0; j < COLS; j++) {
		cout << B[j] << " ";
	}
	cout << endl;
	return 0;
}
