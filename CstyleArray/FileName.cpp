#include <iostream>
void fillArray(int a[], int size) {
	for (int i = 0; i < size; i++) {
		std::cout << "Enter an integer number:";
		std::cin >> a[i];
	}
}
void printArray(int a[], int size) {
	for (int i = 0; i < size; i++) {
		std::cout << a[i] << " ";
	}
	std::cout << std::endl;
}


int main() {
	int intArr[10];
	fillArray(intArr, 10);
	printArray(intArr, 10);

}