#include<iostream>
using namespace std;
class Author
{
	public:
		string author, degree;
	
	public:
		void getauthor()
		{
			cout<<"Author:";
			cin>>author;
			cout<<"Degree:";
			cin>>degree;
		}
};
class Publication
{
	public:
		string location,publication;
	
	public:
		void getpublication()
		{
			cout<<"Publication:";
			cin>>publication;
			cout<<"Location:";
			cin>>location;
		}
};
class Book
{
	private:
		Author *author;
		Publication *publication;
		string title;
		int pages,price;
	
	public:
		Book(Author *a, Publication *p) : author(a), publication(p) {}
		void getbook()
		{
			cout<<"Title:";
			cin>>title;
			cout<<"Pages:";
			cin>>pages;
			cout<<"Price:";
			cin>>price;
		}
		
		void displaybook()
		{
			cout<<"Author:"<<author->author;
			cout<<"\nDegree:"<<author->degree;
			cout<<"\nPublication:"<<publication->publication;
			cout<<"\nLocation:"<<publication->location;
			cout<<"\nTitle:"<<title;
			cout<<"\nPages:"<<pages;
			cout<<"\nPrice:"<<price;
		}
};
int main()
{
	Author a;
	Publication p;
	a.getauthor();
	p.getpublication();
	Book b(&a, &p);
	b.getbook();
	b.displaybook();
	return 0;
}
