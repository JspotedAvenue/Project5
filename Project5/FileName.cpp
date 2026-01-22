#include <iostream>
#include <thread>
#include <Windows.h>
#include <mutex>
using namespace std;

int arr[100];

mutex m;


void Init()
{
	srand(time(0));
	m.lock();
	for (int i = 0; i < 100; i++)
	{
		arr[i] = rand() % 100;
	}
	m.unlock();
}
void Print()
{
	for (int i = 0; i < 100; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

int main()
{

	thread t1(Init);
	thread t2(Print);

	t1.join();
	t2.join();

	return 0;
}