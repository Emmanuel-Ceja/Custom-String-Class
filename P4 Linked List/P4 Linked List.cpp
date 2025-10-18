////
// Name: Emmanuel Ceja
// Section: CS132
// Program Name: P4 Linked List
//
// Description: This program uses MYString to insert words into a linked list
// and doing various tasks and function to test how capable the linked list is.
// it reads from input files to add words and outputs into a txt file.
////
#include <iostream>
#include <fstream>
#include "ECString.h"
#include "list.h"
void changer(DoubleLinkedList dll);
int main()
{
	DoubleLinkedList list1;
	DoubleLinkedList list2;
	DoubleLinkedList modList1;
	DoubleLinkedList modList2;
	
	ifstream fin1("infile1.txt");
	ifstream fin2("infile2.txt");

	ECString word;

	while (fin1 >> word) {
		list1.insert(word);
	}
	while (fin2 >> word) {
		list2.insert(word);
	}

	
	cout << "List1 size after file insertion: " << list1.getcount() << endl;
	cout << "List2 size after file insertion: " << list2.getcount() << endl;
	cout << "modList1 size: " << modList1.getcount() << endl;
	cout << "modList2 size: " << modList2.getcount() << endl;
	cout << '\n';

	modList1 = list1;
	modList2 = list2;

	cout << "List1 size: " << list1.getcount() << endl;
	cout << "List2 size: " << list2.getcount() << endl;
	cout << "modList1 size after copying: " << modList1.getcount() << endl;
	cout << "modList2 size after copying: " << modList2.getcount() << endl;
	cout << '\n';

	while (list2.hasMore()) {
		modList1.remove(list2.next()); 
	}
	list2.resetIteration();
	
	while (list1.hasMore()) {
		modList2.remove(list1.next()); 
	}
	list1.resetIteration();


	cout << "List1 size: " << list1.getcount() << endl;
	cout << "List2 size: " << list2.getcount() << endl;
	cout << "modList1 size after removing: " << modList1.getcount() << endl;
	cout << "modList2 size after removing: " << modList2.getcount() << endl;
	cout << '\n';

	changer(modList1);
	changer(modList2);

	cout << "List1 size: " << list1.getcount() << endl;
	cout << "List2 size: " << list2.getcount() << endl;
	cout << "modList1 size after changer: " << modList1.getcount() << endl;
	cout << "modList2 size after changer: " << modList2.getcount() << endl;
	cout << '\n';

	cout << "ECString createdCount: " << ECString::createdcount << endl;
	cout << "ECString currentCount: " << ECString::currentCount << endl;

	ofstream fout1("outfile1.txt");
	ofstream fout2("outfile2.txt");

	fout1 << modList1;
	fout2 << modList2;
	
}
void changer(DoubleLinkedList dll) {
	dll.insert("ZIP");
	dll.insert("ZAP");
	cout << "Inside changer function. Size of modList is: " << dll.getcount() << endl;
}
/*
List1 size after file insertion: 1211
List2 size after file insertion: 1161
modList1 size: 0
modList2 size: 0

List1 size: 1211
List2 size: 1161
modList1 size after copying: 1211
modList2 size after copying: 1161

List1 size: 1211
List2 size: 1161
modList1 size after removing: 930
modList2 size after removing: 880

Inside changer function. Size of modList is: 932
Inside changer function. Size of modList is: 882
List1 size: 1211
List2 size: 1161
modList1 size after changer: 930
modList2 size after changer: 880

ECString createdCount: 28880
ECString currentCount: 4183
*/


