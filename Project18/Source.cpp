#include <iostream>
#include <thread>
#include <windows.h>
#include <fstream>
using namespace std;

//void PrintNumber()
//{
//	for (size_t i = 1; i <= 100; i++)
//	{
//		cout << "Number: " << i << endl;
//		Sleep(200);
//	}
//}
//
//void PrintLetters()
//{
//	for (char i = 'A'; i <= 'Z'; i++)
//	{
//		cout << "Bukv: " << i << endl;
//		Sleep(500);
//	}
//}



//2.
void PrintLetters()
{
	ofstream file("Text.txt", ios::trunc);
	if (file.is_open())
	{
		for (char i = 'A'; i <= 'J'; i++)
		{
			cout << "Letters: " << i << endl;
			file << "Letters: " << i << endl;
			Sleep(200);
		}
	}
	else
	{
		cout << "Error";
	}
	file.close();
}


void PrintNumbers()
{
	ofstream file("Text.txt", ios::trunc);
	if (file.is_open())
	{
		for (int i = 1; i <= 10; i++)
		{
			cout << "numbers: " << i << endl;
			file << "numbers: " << i << endl;
			Sleep(200);
		}
	}
	else
	{
		cout << "Error";
	}
	file.close();
}


int main()
{
	/*thread t1(PrintNumber);
	thread t2(PrintLetters);

	t1.join();
	t2.join();

	cout << "End potok" << endl;
	int number1;
	int number2;
	int sum = 0;
	cout << "Enter a first number: ";
	cin >> number1;
	cout << "Enter a second number: ";
	cin >> number2;

	for (size_t i = number1; i <= number2; i++)
	{
		if (number2 <= number1)
		{
			cout << "Number2 too big!" << endl;
		}
		else
		{
			sum += number1;
		}
	}
	cout << "Your sum is: " << sum << endl;*/

	thread t1(PrintLetters);
	thread t2(PrintNumbers);
	
	
	

	t1.join();

	t2.join();

	cout << "End" << endl;


}