#include <iostream>
using namespace std;

class Number
{
private:
    int num;

public:
    void getData()
    {
        cout<<"Enter a number:";
        cin>>num;
    }

    void display()
    {
        cout << "Number = " << num << endl;
    }
    friend Number operator-(Number);
};
Number operator-(Number n)
{
    n.num = -n.num;
    return n;
}

int main()
{
    Number n1, n2;

    n1.getData();

    cout << "Before applying unary minus:" << endl;
    n1.display();

    n2 = -n1;  

    cout << "After applying unary minus:" << endl;
    n2.display();

    return 0;
}
