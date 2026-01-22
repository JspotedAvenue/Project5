#include <iostream>
#include <windows.h>
#include <thread>
#include <mutex>
using namespace std;


int counter = 0;
mutex m;

void Increment() 
	{
	m.lock();
	for (int i = 0; i < 100; i++)
	{
		counter++;
		cout << counter << "\t";
	}
	m.unlock();
}

void Decrement()
{
	m.lock();
	for ( int i = 0; i < 11; i++)
	{
		counter--;
		cout << counter << "\t";
	}
	m.unlock();
}






int main()
{


	thread t1(Increment);
	thread t2(Decrement);

	t1.join();
	t2.join();

	return 0;


}