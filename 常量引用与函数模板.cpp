//#include<iostream>
//using namespace std;
//double change(const double& a);
//template<typename T>
//void transfer(T& a, T& b);
//
//int main()
//{
//	double side = 2.0;
//	long edge = 5L;
//	double m_c1 = change(side+10.0);
//	double m_c2 = change(edge);
//	cout << "c1 is:" << m_c1 << endl;
//	cout << "c2 is:" << m_c2 << endl;
//	int i = 2;
//	int j = 3;
//	transfer(i, j);
//	cout << "i is " << i << " j is " << j << endl;
//	double m = 3.4;
//	double n = 4.3;
//	transfer(m,n);
//	cout << "m is " << m << " n is " << n << endl;
//}
//
//template<typename T>
//void transfer(T& a, T& b)
//{
//	T temp;
//	temp = a;
//	a = b;
//	b = temp;
//}
//
//double change(const double& a)
//{
//	return a * a;
//}