#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n;
	cout<<"Enter number of vertices:";
	cin>>n;
	if (n<=0)
	{
		cout<<"No. of vertices must be positive:"<<endl;
		return 1;
	}
	vector <vector<int>> matrix(n,vector<int>(n,0));
	int e;
	cout<<"Enter number of edges:";
	cin>>e;
	cout<<"Enter edges (u,v) using vertices 0 to "<<n-1<<":"<<endl;
	for (int i=0;i<e;i++)
	{
		int u,v;
		cin>>u>>v;
		if (u>=0&&u<n&&v>=0&&v<n)
		{
			matrix [u][v]+=1;
			if (u!=v)
			{
				matrix [v][u]+=1;
			}
		}
		else
		{
			cout<<"Invalid edge ("<<u<<","<<v<<")skipped.vertices must be between o and "<<n-1<<"."<<endl;
		}
	}
	cout<<"\nAdjacency matrix:"<<endl;
	for (int i=0;i<n;i++)
	{
		for (int j=0;j<n;j++)
		{
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
