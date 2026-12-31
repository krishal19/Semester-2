#include<iostream>
#include<string>
using namespace std;
int main()
{
	string str;
	cout<<"Enter a string starting with vowel:";
	cin>>str;
	try
	{
		char firstchar=tolower(str[0]);
		if (firstchar!='a'&&firstchar!='e'&&firstchar!='i'&&firstchar!='o'&&firstchar!='u')
		{
			throw 505;
		}
		cout<<str<<" starts with a vowel.";
	}
	catch (int n)
	{
		cout<<"The given string should start with vowel.";
	}
	return 0;
}
