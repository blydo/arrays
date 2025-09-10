#include <iostream>



int main() {
	setlocale(LC_ALL, "ru");
	/* задание 1
	int  size = 10;
	int* arr = new int[size];
	srand(time(NULL));
	int num;
	std::cout << "введите размер" << "\n";
	std::cin >> size;
	for (int i = 0; i < size; i++)
	{      
		
		num = rand() % 10 + 1; 
		arr[i] = num;
		std::cout << arr[i] << "\n";

	}
	
	/* задание 2
	
	setlocale(LC_ALL, "ru");
	int  size = 10;
	int* arr = new int[size];
	srand(time(NULL));
	int num;
	std::cout << "введите размер" << "\n";
	std::cin >> size;
	for (int i = 0; i < size; i++)
	{

		num = rand() % 10 + 1;
		arr[i] = num;
		std::cout << arr[i] << "\n";

	}

	задание 3
	setlocale(LC_ALL, "ru");
	int  size = 10;
	int* arr = new int[size];
	srand(time(NULL));
	int num;
	std::cout << "введите размер" << "\n";
	std::cin >> size;
	std::cout << "¬ведите " << size << " целых чисел:\n";
	for (int i = 0; i < size; i++)
	{
		std::cin >> arr[i];

	}
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i];
	}













	return 0;
}