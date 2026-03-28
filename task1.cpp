#include<iostream>
#include<string>
using namespace std;


class Book {
	string title;
	string author;
public:
	Book(string t,string a)
		:title(t),author(a){ }
};

class Library{
	Book* book[10];
	int bookCount;
public:
	Library() :bookCount(0){
		for (int i{ 0 };i < 10;i++) {
			book[i] = nullptr;
		}
	}
	void addBook(Book *b) {
		if (bookCount < 10) {
     		book[bookCount] = b;
			bookCount++;

		}
	}

};


int main() {
	
	Book b1("World", "Kuku");
	Library l1;
	l1.addBook(&b1);
	return 0;
}