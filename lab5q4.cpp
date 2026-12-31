#include<iostream>
using namespace std;
template<typename T>
T greatest(T x,T y)
{
	return (x>y)? x:y;
}
int main()
{
	cout<<"For integer:"<<greatest(5,7)<<endl;
	cout<<"For float:"<<greatest(3.2,5.007)<<endl;
	cout<<"For char:"<<greatest('a','v')<<endl;
	return 0;
}
