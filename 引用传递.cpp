//#include<iostream>
//using namespace std;
//
//void transfer(int* a,int* b);
//void transfer(int& a,int& b);
//
//int main()
//{
//	int dps = 10;
//	int dph = 5;
//	transfer(&dps, &dph);
//	cout << "dps=" << dps;
//	cout << ",dph=" << dph << endl;
//	transfer(dps,dph);
//	cout << "dps=" << dps;
//	cout << ",dph=" << dph << endl;
//	return 0;
//}
//
//void transfer(int* a, int* b)
//{
//	int temp;
//	temp = *a;
//	*a = *b;
//	*b = temp;
//}
//
//void transfer(int& a, int& b)
//{
//	int temp;
//	temp = a;
//	a = b;
//	b = temp;
//}