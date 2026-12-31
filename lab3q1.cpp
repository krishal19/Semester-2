#include<iostream>
#include<cstring>
using namespace std;

class String
{
private:
    char str[100];

public:
    String()
    {
        str[0] = '\0';
    }

    void getString()
    {
        cout<<"Enter string: ";
        cin.getline(str, 100);
    }

    String operator+(String s)
    {
        String temp;
        strcpy(temp.str, str);
        strcat(temp.str, s.str);
        return temp;
    }

    void display()
    {
        cout <<"Concatenated String: "<< str << endl;
    }
};

int main()
{
    String s1, s2, s3;

    cout << "Enter first string:\n";
    s1.getString();

    cout << "Enter second string:\n";
    s2.getString();

    s3 = s1 + s2;

    s3.display();

    return 0;
}
