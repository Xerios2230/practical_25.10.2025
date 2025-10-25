#include <iostream>
#include <Windows.h>
#include <ctime>
using namespace std;

void rectangle(int N, int K);
int factorial(int num);
bool isPrime(int num);
int cubeOfNum(int num);
void moreThan2(int num1, int num2);
bool plusOrMinus(int num);
void minMax(int arr[], const int SIZE);
void reverseArray(int arr[], const int SIZE);
int countPrimes(int arr[], const int SIZE);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand(time(NULL));

	//Завдання для самостійної роботи 1
	//1
	int N, K;
	cout << "Введіть висоту прямокутника: ";
	cin >> N;
	cout << "Введіть ширену прямокутника: ";
	cin >> K;
	rectangle(N, K);

	//2
	int num;
	cout << "Введіть число: ";
	cin >> num;
	cout << "Факторіал числа: " << factorial(num) << endl;

	//3
	cout << "Введіть число: ";
	cin >> num;
	isPrime(num) ? cout << "Число просте." << endl : cout << "Число не просте" << endl;

	//4
	cout << "Введіть число: ";
	cin >> num;
	cout << "Куб числа: " << cubeOfNum(num) << endl;

	//5
	int num1, num2;
	cout << "Введіть перше число: ";
	cin >> num1;
	cout << "Введіть друге число: ";
	cin >> num2;
	moreThan2(num1, num2);

	//6
	cout << "Введіть число: ";
	cin >> num;
	plusOrMinus(num) ? cout << "Число додатнє." << endl : cout << "Число від'ємне" << endl;

	//Завдання для самостійної роботи 2
	//1
	const int SIZE = 10;
	int arr[SIZE];
	for (size_t i = 0; i < SIZE; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << " ";
	}
	cout << endl;

	minMax(arr, SIZE);

	//2
	reverseArray(arr, SIZE);
	cout << "Масив у зворотньому порядку: ";
	for (size_t i = 0; i < SIZE; i++)
		cout << arr[i] << " ";
	cout << endl;

	//3
	cout << "Кількість простих чисел у масиві: " << countPrimes(arr, SIZE) << endl;

}

void rectangle(int N, int K)
{
	for (size_t i = 0; i < N; i++)
	{
		for (size_t j = 0; j < K; j++)
		{
			cout << "*";
		}
		cout << endl;
	}
}

int factorial(int num)
{
	int numfac = 1;
	for (size_t i = 1; i <= num; i++)
	{
		numfac = numfac * i;
	}
	return numfac;
}

bool isPrime(int num) {
	if (num <= 1) return false;

	for (int i = 2; i < num; i++) {
		if (num % i == 0)
			return false;
	}

	return true;
}

int cubeOfNum(int num)
{
	return num * num * num;
}

void moreThan2(int num1, int num2)
{
	num1 == num2 ? cout << "Числа рівні." << endl : (num1 > num2 ? cout << "Число " << num1 << " більше." << endl : cout << "Число " << num2 << " більше." << endl);
}

bool plusOrMinus(int num)
{
	return num >= 0;
}

void minMax(int arr[], const int SIZE)
{
	int minPos = 0, maxPos = 0, maxNum = arr[0], minNum = arr[0];
	for (size_t i = 0; i < SIZE; i++)
	{
		if (arr[i] > maxNum)
		{
			maxNum = arr[i];
			maxPos = i;
		}
		if (arr[i] < minNum)
		{
			minNum = arr[i];
			minPos = i;
		}
	}
	cout << "Найбільше число: " << maxNum << " позиція: " << maxPos << endl;
	cout << "Найменше число: " << minNum << " позиція: " << minPos << endl;
}

void reverseArray(int arr[], const int SIZE)
{
	for (int i = 0; i < SIZE / 2; i++)
	{
		int temp = arr[i];
		arr[i] = arr[SIZE - 1 - i];
		arr[SIZE - 1 - i] = temp;
	}
}

int countPrimes(int arr[], const int SIZE)
{
	int count = 0;
	for (int i = 0; i < SIZE; i++)
	{
		if (isPrime(arr[i]))
			count++;
	}
	return count;
}
