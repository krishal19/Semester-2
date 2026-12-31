#include<iostream>
using namespace std;
class velocity
{
	private:
		float D,T;
	
	public:
		velocity(float d, float t )
		{
			D=d;
			T=t;
		}
		friend void Velocity(velocity);
};
void Velocity(velocity v)
{
	float V=v.D/v.T;
	cout<<"V="<<V;
}
int main()
{
	float d,t;
	cout<<"Displacement:";
	cin>>d;
	cout<<"Time:";
	cin>>t;
	velocity obj(d,t);
	Velocity(obj);
	return 0;
}
