#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
    char str[50];

public:
    // Constructor
    MyString() {
        strcpy(str, "");
    }

    // Function to input string
    void input() {
        cout << "Enter string: ";
        cin >> str;
    }

    // 1. Length of string
    int length() {
        return strlen(str);
    }

    // 2. Copy string
    void copy(MyString s) {
        strcpy(str, s.str);
    }

    // 3. Concatenate string
    void concatenate(MyString s) {
        strcat(str, s.str);
    }

    // 4. Compare strings
    int compare(MyString s) {
        return strcmp(str, s.str);
    }

    // 5. Reverse string
    void reverseString() {
        strrev(str);   // inbuilt function
    }

    void display() {
        cout << "String: " << str << endl;
    }
};

int main() {
    MyString s1, s2;

    cout << "--- Input First String ---\n";
    s1.input();

    cout << "--- Input Second String ---\n";
    s2.input();

    cout << "\nLength of First String: " << s1.length() << endl;

    MyString s3;
    s3.copy(s1);
    cout << "Copy of First String: ";
    s3.display();

    s1.concatenate(s2);
    cout << "After Concatenation: ";
    s1.display();

    int c = s3.compare(s2);
    if (c == 0)
        cout << "Strings are Equal\n";
    else
        cout << "Strings are Not Equal\n";

    s3.reverseString();
    cout << "Reversed First String: ";
    s3.display();

    return 0;
}
