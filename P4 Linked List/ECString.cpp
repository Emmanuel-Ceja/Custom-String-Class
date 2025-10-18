#include "ECString.h"
int ECString::currentCount = 0;
int ECString::createdcount = 0;
ECString::ECString() { // default constructor
	cap = 70;
	end = 0;
	str = new char[cap];
	str[end] = '\0';
	createdcount++;
	currentCount++;
}
ECString::ECString(const ECString& originalStr) { // copy constructor
	cap = originalStr.cap;
	end = originalStr.end;
	str = new char[cap];
	for (int i = 0; i <= end; ++i) {
		str[i] = originalStr.str[i];
	}
	str[end] = '\0';
	createdcount++;
	currentCount++;
}
ECString::ECString(const char* cstr) { //cstring constructor
	for (end = 0; cstr[end] != '\0'; ++end);
	//empty loop
	cap = 70;
	str = new char[cap];
	for (int i = 0; i <= end; ++i) {
		str[i] = cstr[i];
	}
	createdcount++;
	currentCount++;
}
ECString::~ECString() { //desturctor
	delete[] str;
	currentCount--;
}
ECString& ECString::operator=(const ECString& objToCopy) { //copy assignment operator
	if (this != &objToCopy) {
		delete[] str;
		cap = objToCopy.cap;
		end = objToCopy.end;
		str = new char[cap];
		for (int i = 0; i <= end; ++i) {
			str[i] = objToCopy.str[i];
		}
		str[end] = '\0';

	}
	return *this;
}
char ECString::operator[](int index) { //indexing
	return str[index];
}
istream& operator>>(istream& istrm, ECString& cstr) { //reading
	char inputWord[100];
	if (istrm >> inputWord) {
		for (cstr.end = 0; inputWord[cstr.end] != '\0'; cstr.end++);
		for (int i = 0; i <= cstr.end; ++i) {
			cstr.str[i] = inputWord[i];
		}
		cstr.str[cstr.end] = '\0';
	}
	return istrm;

}
ostream& operator<<(ostream& ostrm, ECString cstr) { //writing
	ostrm << cstr.str;
	return ostrm;
}
bool ECString::operator<(const ECString& argStr) {//comparison
	return (compareTo(argStr) == -1) ? true : false;
}
bool ECString::operator>(const ECString& argStr) {//comparison
	return (compareTo(argStr) == 1) ? true : false;
}
bool ECString::operator==(const ECString& argStr) {//comparison
	return (compareTo(argStr) == 0) ? true : false;

}
ECString ECString::operator+(const ECString& argStr) {//combining ECStrings
	ECString combinedWord;
	int temp = combinedWord.end;
	combinedWord.cap = cap + argStr.cap;
	combinedWord.end = end + argStr.end;
	combinedWord.str = new char[combinedWord.cap];

	for (int i = 0; i < end; ++i) {
		combinedWord.str[i] = str[i];
	}
	for (int i = 0; i < argStr.end; ++i) {
		combinedWord.str[end + i] = argStr.str[i];
	}
	combinedWord.str[combinedWord.end] = '\0';
	return combinedWord;
}
int const ECString::getCurrentCount() {	//current amonut of objects alive
	return currentCount;
}
int const ECString::getCreatedCount() {//count of created objects
	return createdcount;
}
int ECString::length() const {
	int counter = 0;
	char* index = str;
	while (*index != '\0') {
		counter++;
		index++;
	}

	return counter;
}
int ECString::capacity() const {

	return cap;
}
char ECString::at(int index) const {
	if (index >= 0 && index < end) {
		return str[index];
	}
	else {
		return '\0';
	}
}
bool ECString::read(istream& inputStrm) {
	char inputWord[100];
	if (inputStrm >> inputWord) {
		for (end = 0; inputWord[end] != '\0'; ++end); //empty loop
		// cap = ??; //TODO: needs to
		//potentially grow for prog3
		for (int i = 0; i <= end; ++i) {
			str[i] = inputWord[i];
		}
		return true;
	}
	else
		return false;
}
void ECString::write(ostream& outputStrm) {
	outputStrm << str;
}
int ECString::compareTo(const ECString& argStr) const {
	char* obj = this->str;
	char* arg = argStr.str;

	while (*obj != '\0' && *arg != '\0') {
		
		while (ispunct(*obj)) {
			obj++;
		}
		while (ispunct(*arg)) {
			arg++;
		}

		if (tolower(*obj) != tolower(*arg)) {
			return (tolower(*obj) < tolower(*arg)) ? -1 : 1;
		}

		if (*obj != '\0') obj++;
		if (*arg != '\0') arg++;
	}

	if (*obj == '\0' && *arg == '\0') {
		return 0;
	}
	return (*obj == '\0') ? -1 : 1;

}

bool ECString::lessThan(const ECString& argStr) {
	int condition = compareTo(argStr);
	if (condition == -1) {
		return true;
	}
	else {
		return false;
	}

}
bool ECString::greaterThan(const ECString& argStr) {
	int condition = compareTo(argStr);
	if (condition == 1) {
		return true;
	}
	else {
		return false;
	}
}
bool ECString::equals(const ECString& argStr) {
	int condition = compareTo(argStr);
	if (condition == 0) {
		return true;
	}
	else {
		return false;
	}

}
void ECString::setEqualTo(const ECString& argStr) {
	end = argStr.end;
	// cap = ??; //TODO: needs to potentially grow
	/*for prog3
		for (int i = 0; i <= end; ++i) {
			str[i] = argStr.str[i];
		}
		*/
}
const char* ECString::c_str() {
	return str;
}
