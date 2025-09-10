#include <iostream>

int main(){
	setlocale(LC_ALL, "ru");
	int  size = 10;
	int  *arr = new int  [size];
	for (int  i = 0; i < size; i++)
	{
		arr[i] = i;
		std::cout << arr[i] << "\n";	


	}
	
	









	return 0;
}