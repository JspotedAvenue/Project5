#include <iostream>
#include <windows.h>
#include <thread>
#include <mutex>
using namespace std;



int arr[10]{ 1,2,3,4,5,6,7,8,9,10 };
int sum = 0;
int sum2 = 0;
mutex m;

void Sum()
{
	m.lock();
	for (int i = 0; i <= 5; i++)
	{
		sum += 1;
	}
	cout << "Sum1: " << sum << endl;
	m.unlock();
}

void Sum2()
{
	m.lock();
	for (int i = 0; i <= 5; i++)
	{
		sum += 1;
	}
	cout << "Sum2: " << sum << endl;
	m.unlock();
}



int main()
{



	thread t1(Sum);
	thread t2(Sum2);

	t1.join();
	t2.join();

	return 0;





}