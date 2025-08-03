#include <iostream>
#include <Windows.h>


double fibanachi(int count, double* fib)
{
	double c = 0;
	if ((count > 2) && (fib[count] > 0)) c = fib[count];
	else if (count == 1) c = 0;
	else if (count == 2) c = 1;
	else
	{
		c = fibanachi(count - 1, fib) + fibanachi(count - 2, fib);
		fib[count] = c;
	}
	return c;
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int num = 0;
	std::cout << "Введите число:";
	std::cin >> num;
	std::cout << std::endl;

	double* fib = new double[num + 1];



	std::cout << fibanachi(num, fib) << " ";



	delete[] fib;
	return 0;

}