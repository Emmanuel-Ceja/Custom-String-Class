#include "list.h"
#include "ECString.h"
#include <iostream>


Node::Node() { // node default contructor
	word;
	next = nullptr;
	prev = nullptr;
}
Node::Node(ECString str) { // node constructor
	word = str;
	next = nullptr;
	prev = nullptr;
}

DoubleLinkedList::DoubleLinkedList() { //dll default constructor
	head = nullptr;
	tail = nullptr;
	it = nullptr;
	count = 0;
}
DoubleLinkedList::DoubleLinkedList(const DoubleLinkedList& dll) { //dll copy constructor
	head = nullptr;
	tail = nullptr;
	it = nullptr;
	count = 0;


	Node* current = dll.head;
	while (current != nullptr) {
		this->insert(current->word);
		current = current->next;
	}

}
DoubleLinkedList& DoubleLinkedList::operator=(const DoubleLinkedList& dll){ //dll copy assignment op
	if (this != &dll) {
		Node* current = dll.head;
		while (current != nullptr) {
			this->insert(current->word);
			current = current->next;
		}
	}
	return *this;
}
DoubleLinkedList::~DoubleLinkedList() {// desturctor?
	Node* current = this->head;
	while (current != nullptr) {
		Node* del = current;
		current = current->next;
		delete del;
	}
	
}
ostream& operator<<(ostream& ostrm, DoubleLinkedList& dll) {//cout
	Node* current = dll.head;
	while (current != nullptr) {
		ostrm << current->word << " ";
		current = current->next;
	}
	return ostrm;
}

bool DoubleLinkedList::insert(const ECString& str) {//inserting into list
	//need to sort from least to greatest
	Node* newNode = new Node(str);
	if (this->head == nullptr) {
		head = newNode;
		tail = newNode;
		it = head;
		tail->next = nullptr;
		head->next = nullptr;

	}
	else {
		if (checker(str) == false) { 
			Node* current = this->head;
			ECString compare = str;
			while (current != nullptr) {
				if (compare < current->word) {
					if (current->prev == nullptr) {  // Inserting at head
						newNode->next = current;
						current->prev = newNode;
						head = newNode;
					}
					else {  // Inserting in the middle
						newNode->prev = current->prev;
						newNode->next = current;
						current->prev->next = newNode;
						current->prev = newNode;
					}
					break;
				}
				current = current->next;
			}
			if (current == nullptr) {  // Inserting at the tail
				newNode->prev = tail;
				tail->next = newNode;
				tail = newNode;
			}
		
		}
		else {
			delete newNode;
			return false;
		}

	}
	count++;
	return true;

}

bool DoubleLinkedList::remove(const ECString& str) {
	Node* current = this->head;
	while (current != nullptr) {
		if (current->word == str) {
			Node* previous = current->prev;
			Node* after = current->next;
			
			if (current->next == nullptr) {//deleteing at tail
				this->tail = previous;
				if (this->tail) {
					this->tail->next = nullptr;
				}
				else {
					this->head = nullptr;
				}

				
			}
			else if (current->prev == nullptr) {//deleting at head
				this->head = after;
				if (this->head) {
					this->head->prev = nullptr;
				}
				else {
					this->tail = nullptr;
				}
				
				
			}
			else { //deleting in the middle
				current->next->prev = previous;
				current->prev->next = after;
			
				
			}
			
			delete current;
			count--;
			return true;
		}
		current = current->next;
	}
	
	return false;

}
int DoubleLinkedList::getcount() {
	return this->count;
}
void DoubleLinkedList::resetIteration() {
	if (this->head) {
		this->it = this->head;
	}
	else {
		this->it = nullptr;
	}
}
ECString DoubleLinkedList::next() {
	ECString wrd = this->it->word;
	this->it = this->it->next;
	return wrd;
}
bool DoubleLinkedList::hasMore() {
	if (this->it == nullptr) {
		return false;
	}
	else {
		return true;
	}
}
bool DoubleLinkedList::checker(const ECString& str) {
	Node* current = this->head;
	while (current != nullptr) {
		if (current->word == str) {
			return true;
		}
		current = current->next;
	}
	return false;
}
/*			tail->next = newNode;
			newNode->prev = tail;
			tail = newNode;
			tail->next = nullptr;
			count++;
			
			
			*/