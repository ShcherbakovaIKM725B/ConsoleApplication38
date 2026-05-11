using namespace std;
#include <iostream>
class Book
{
private:
    string name;
	string author;
    string genre;
    int year;
public:
    Book(string n, string a, string g, int y) : name(n), author(a), genre(g), year(y) {}
    void display() {
        cout << "Name: " << name << endl;
        cout << "Author: " << author << endl;
        cout << "Genre: " << genre << endl;
        cout << "Year: " << year << endl;
    }
};

int main()
{
    string n, a, g;
    int y;
	cout << "Enter book name: ";
    cin >> n;
	cout << "Enter author name: ";
	cin >> a;
	cout << "Enter genre: ";
	cin >> g;
	cout << "Enter publication year: ";
    cin >> y;
    Book AAA(n, a, g, y);
    AAA.display(); 
}

