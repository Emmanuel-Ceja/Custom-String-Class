
////
// Name: Emmanuel Ceja
// Section: CS132
// Class Name: ECString
//
// Description: The class makes a pointer to a char array and has
// multiple functions that get the length, capacity. Also contains overloaded operators 
// to make addition, comparing, outputting, and reading easier and more seamless.
#ifndef ECSTRING_H
#define ECSTRING_H
#include <istream>
#include <cctype>
using namespace std;
class ECString {
public:
	ECString(); // default constructor
	ECString(const ECString& estr); //copy constructor
	ECString(const char* cstr); // cstring constructor
	~ECString();
	ECString& operator=(const ECString& estr); //replaces setEqualTo()
	char operator[](const int index); // idk if right? replaces at()
	friend istream& operator>>(istream& istrm, ECString& cstr);
	friend ostream& operator<<(ostream& ostrm, ECString cstr);
	bool operator<(const ECString& argStr);
	bool operator>(const ECString& argStr);
	bool operator==(const ECString& argStr);
	ECString operator+(const ECString& lvalue);
	static const int getCurrentCount();
	static const int getCreatedCount();
	int length() const;
	int capacity() const;
	char at(int index) const;
	bool read(istream& inputStrm);
	void write(ostream& outputStrm);
	bool lessThan(const ECString& argStr);
	bool greaterThan(const ECString& argStr);
	bool equals(const ECString& argStr);
	void setEqualTo(const ECString& argStr);
	const char* c_str();
	static int currentCount;
	static int createdcount;
private:
	char* str;
	int end;
	int cap;
	int compareTo(const ECString& argStr) const;

};

#endif


