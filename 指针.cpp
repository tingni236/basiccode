#include<iostream>
using namespace std;
int main()
{
	//int* ptr = new int;
	//*ptr = 4;
	//cout << "int is:" << *ptr;
	//cout << "; int locates in:" << ptr ;
	int n;
	cout << "please input the number:";
	cin >> n;
	int* ptr = new int[n];
	for (int i = 0; i < n; i++)
	{
		cout << "please input the "<<i<<" number:";
		cin >> ptr[i];
	}
	cout << "ptr[0]:" << ptr[0] << endl;
	ptr = ptr + 1;
	cout << "ptr[0]:" << ptr[0] << endl;
	delete[] ptr;
	/*delete[] ptr;
	int k = 5;
	int* ptv = &k;
	delete ptv;*/
	return 0;
}