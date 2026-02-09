// Write a C++ program that demonstrates the concept of OOP by creating a simple Library
// Management System as follows:
// (Define a base class named Person with the following: (4 Marks)
// * A protected date member name (string) to represent the person's name.
// * A public member function getName(string n) to set the name.
// * A public member function getNamel to return the name.
// (il) Define a derived class LibrarMember that inherits from the Person class and includes the following: (5 Marks)
// * A private data member memberD (int).
// •A private data member booksBorrowed (int).
// * A constructor that initializes name, memberlD, and bookeBorrowed by calling the base class constructor.
// * A public member function getMemberlD to return the member ID.
// * A public member function getBooksBorrowed() to return the number of borrowed books.
// (HI) Define another derived class Premium Member that inherits from the LibraryMembet class and includes: (5 Marks)
// * A private data member membershipFee (double).
// * A constructor that intializes name, memberlD, books Borrowed, and membershipFee by
// calling the appropriate constructors.
// * A public member function getMembershipFeel that returns the membership fee for the premium member.






#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void setName(string n) {
        name = n;
    }

    string getName() {
        return name;
    }
};


class LibraryMember : public Person {
private:
    int memberID;
    int booksBorrowed;
public:

    LibraryMember(string n, int id, int books) {
        setName(n);
        memberID = id;
        booksBorrowed = books;
    }

    int getMemberID() {
        return memberID;
    }

    int getBooksBorrowed() {
        return booksBorrowed;
    }
};


class PremiumMember : public LibraryMember {
private:
    double membershipFee;
public:

    PremiumMember(string n, int id, int books, double fee)
        : LibraryMember(n, id, books) {
        membershipFee = fee;
    }

    double getMembershipFee() {
        return membershipFee;
    }
};


int main() {
    
    LibraryMember member1("Leslie", 101, 3);
    cout << "Library Member Name: " << member1.getName() << endl;
    cout << "Member ID: " << member1.getMemberID() << endl;
    cout << "Books Borrowed: " << member1.getBooksBorrowed() << endl;

    
    PremiumMember premium1("Leslie", 102, 5, 2500.00);
    cout << "\nPremium Member Name: " << premium1.getName() << endl;
    cout << "Member ID: " << premium1.getMemberID() << endl;
    cout << "Books Borrowed: " << premium1.getBooksBorrowed() << endl;
    cout << "Membership Fee: Kshs " << premium1.getMembershipFee() << endl;

    return 0;
}
