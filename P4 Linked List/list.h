
////
// Name: Emmanuel Ceja
// Section: CS132
// Class Name: ECString
//
// Description: These classes use pointers to a Node class alongside
//dynamic memory to create a double linked list with functions
//to insert, remove, and check other things about the class.
#ifndef LIST_H
#define LIST_H
#include <istream>
#include "ECString.h"
using namespace std;
class Node {
public:
	ECString word;
	Node* next;
	Node* prev;
	Node();
	Node(ECString str);
	
};

class DoubleLinkedList {
public:
	DoubleLinkedList();
	DoubleLinkedList(const DoubleLinkedList& dll);
	DoubleLinkedList& operator=(const DoubleLinkedList& dll);
	~DoubleLinkedList();
	friend ostream& operator<<(ostream& ostrm, DoubleLinkedList& dll);
	bool insert(const ECString& str);
	bool remove(const ECString& str);
	int getcount();
	void resetIteration();
	ECString next();
	bool hasMore();
	bool checker(const ECString& str);


private:
	Node* head;
	Node* tail;
	mutable Node* it;
	int count;
};

#endif