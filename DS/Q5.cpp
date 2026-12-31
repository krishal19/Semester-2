#include<iostream>
#include<set>
#include<utility>
using namespace std;
int main()
{
	set<int> A={1,2,3,4};
	set<pair<int,int>>R={{1,1},{2,2},{3,3},{4,4},{1,3},{3,1},{2,4},{4,2}};
	bool reflexive=true;
	for (int a:A)
	{
		if (R.find ({a,a})==R.end())
		{
			reflexive=false;
		}
	}
	bool symmetric=true;
	for (const auto& p:R)
	{
		int a=p.first;
		int b=p.second;
		if (R.find({b,a})==R.end())
		{
			symmetric=false;
		}
	}
	bool transitive=true;
	for (const auto & ab:R)
	{
		int a=ab.first;
		int b=ab.second;
		for (const auto & xc:R)
		{
			int x=xc.first;
			int c=xc.second;
			if (b==x && R.find ({a,c})==R.end())
			{
				transitive=false;
			}
		}
	}
	if (reflexive && symmetric && transitive)
	{
		cout<<"Relation is an Equivalence Relation"<<endl;
	}
	else
	{
		cout<<"Relation is Not an Equivalance Relation"<<endl;
	}
	return 0;
}
