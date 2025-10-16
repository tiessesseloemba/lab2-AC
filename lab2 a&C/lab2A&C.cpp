#include <iostream>
#include <array>

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(std::array < std::array < int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
	std::cout << std::endl << "Matrix elements:" << std::endl;
	for (int i = 0; i < nrrows; i++) {
		for (int j = 0; j < nrcolumns; j++) {
			std::cout << arr[i][j] << " ";
		}
		std::cout << std::endl;
	}
}

void fillArray(std::array < std::array < int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
	for (int i = 0; i < nrrows; i++) {
		std::cout << " Enter " << nrcolumns << " integers for row " << i + 1 << ": ";
		for (int j = 0; j < nrcolumns; j++) {
			std::cin >> arr[i][j];
		}
	}
}
int main() {
	std::array<std::array< int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix;

	fillArray(matrix, 5, 4);
	printArray(matrix, 5, 4);

	return 0;
}