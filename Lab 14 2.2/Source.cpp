#include <iostream>
#include <string>


using namespace std;

void reverse(char* ptr);
int repeat(char* ptr); 
int charCount(char* ptr, char c);

int main() {
	char* str = new char[80];
	char c;
	
	cout << "enter a string: " << endl;
	cin.getline(str, 80);

	cout << "enter a character: " << endl;
	cin >> c;

	int count = charCount(str, c);
	int repeats = repeat(str);

	cout << "Count: " << count << endl;
	cout << "Repeat: " << repeats << endl;
	reverse(str);



	return 0;
}

int charCount(char* ptr, char c) {
    int count = 0;
	for (int i = 0; ptr[i] != '\0'; ++i) {
		if (ptr[i] == c) {
			++count;
		}
	}
	return count;
}

int repeat(char* ptr) {
    int count = 0;
	for (int i = 0; ptr[i] != '\0' && ptr[i+1] != '\0'; ++i) {
		if (ptr[i] == ptr[i+1]) ++count;
	}
	return count;
}

void reverse(char* ptr) {
    cout << "Reverse: ";
	int len = 0;
	while (ptr[len] != '\0') ++len;
	for (int i = len - 1; i >= 0; --i) {
		cout << ptr[i];
	}
	cout << endl;
} 
