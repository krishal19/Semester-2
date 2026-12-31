#include<iostream>
using namespace std;
class Author
{
	public:
		string name, degree;
	
		Author(string n,string d)
		{
			name=n;
			degree=d;
		}
};
class Publication
{
	public:
		string location,name;
	
		Publication(string l,string n)
		{
			location=l;
			name=n;
		}
};
class Book
{
	private:
		Author *author;
		Publication *publication;
		string book_title;
		int page;
		double price;
	
	public:
		Book(Author *a, Publication *p,string title,int pages,double prz)
		{
			author=a;
			publication=p;
			book_title=title;
			page=pages;
			price=prz;
		}
		
		void display()
		{
			cout<<"\n------------Book's Details-------------\n";
			cout<<"Author:"<<author->name<<endl;
			cout<<"Degree:"<<author->degree<<endl;
			cout<<"Publication:"<<publication->name<<endl;
			cout<<"Location:"<<publication->location<<endl;
			cout<<"Book Title:"<<book_title<<endl;
			cout<<"Price:"<<price<<endl;
			cout<<"Pages:"<<page<<endl;
		}
};
int main()
{
	string aname,degree,publication,location,title;
	double price;
	int page;
	cout<<"Author:";
	cin>>aname;
	cout<<"Degree:";
	cin>>degree;
	Author a(aname,degree);
	cout<<"Publication:";
	cin>>publication;
	cout<<"Location:";
	cin>>location;
	Publication p(publication,location);
	cout<<"Book Title:";
	cin>>title;
	cout<<"Price:";
	cin>>price;
	cout<<"No of Pages:";
	cin>>page;
	Book b(&a,&p,title,page,price);
	b.display();
	return 0;
}
