#include<iostream>
using namespace std;
template<typename T>
void transfer(T& a, T& b);

struct lab
{
	double price;
	int floor;
};

template<> void transfer(lab& a, lab& b);

int main()
{
	//使用模板的显式具体化
	lab j1 = {60000,2};
	lab j2 = {70000,3};
	transfer(j1, j2);
	cout << "j1.floor is:" << j1.floor << ",j2.floor is:" << j2.floor << endl;

	return 0;
}

/*
模板具体化，执行某些模板无法进行的操作
*/
template<> void transfer(lab& a, lab& b)
{
	int temp;
	temp = a.floor;
	a.floor = b.floor;
	b.floor = temp;
}

/*
生成特定的模板
*/
template<typename T>
void transfer(T& a, T& b)
{
	T temp;
	temp = a;
	a = b;
	b = temp;
}



