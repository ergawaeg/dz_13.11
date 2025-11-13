#include <iostream>
#include <windows.h>
#include <string>

const int size = 18, length = 36;
int arr[size][length];
int count, vagon, choose, choose2;
void Random()
{
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < length; j++)
		{
			arr[i][j] = rand() % 2;
		}
	}
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < length; j++)
		{
			std::cout << arr[i][j] << " ";
		}
		std::cout << "\n\n";
	}
}
void Zero()
{
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < length; j++)
		{
			arr[i][j] = 0;
		}
	}
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < length; j++)
		{
			std::cout << arr[i][j] << " ";
		}
		std::cout << "\n\n";
	}
}
void Choose()
{
	system("pause");
	system("cls");
	std::cout << "\nвыберете вагон и место\n";
	std::cin >> choose >> choose2;
	if (arr[choose][choose2] == 0 && 1 <= choose <= 18)
	{
		arr[choose-1][choose2-1] = 1;
		for (size_t i = 0; i < size; i++)
		{
			for (size_t j = 0; j < length; j++)
			{
				std::cout << arr[i][j] << " ";
			}
			std::cout << "\n\n";
		}
	}
	else if (arr[choose][choose2] == 1 && 1 <= choose <= 18)
	{
		{
			arr[choose-1][choose2-1] = 0;
			for (size_t i = 0; i < size; i++)
			{
				for (size_t j = 0; j < length; j++)
				{
					std::cout << arr[i][j] << " ";
				}
				std::cout << "\n\n";
			}
		}
	}
	else
	{
		std::cout << "error";
	}
}
void Count()
{
	system("pause");
	system("cls");
	for (size_t i = 0; i < size; i++)
	{
		for (size_t j = 0; j < length; j++)
		{
			if (arr[i][j] == 0)
			{
				count++;
			}
		}
	}
	std::cout << "\nчисло свободных мест - " << count << "\nвыберете вагон - ";
	std::cin >> vagon;
	count = 0;
	for (size_t j = 0; j < length; j++)
	{
		if (arr[vagon][j] == 0)
		{
			count++;
		}
	}
	std::cout << "число свободных мест - " << count;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));
	std::cout << "выререте вариант: 1 - рандомное заполнение, 2 - всё пусто\n";
	std::cin >> choose;
	if (choose == 1)
	{
		system("cls");
		Random();
		Choose();
		Count();
	}
	else if (choose == 2)
	{
		system("cls");
		Zero();
		Choose();
		Count();
	}
	else
	{
		std::cout << "error";
	}




	return 0;
}