#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    // Writing to file
    ofstream out("data");
    out << "hello" << endl;
    out.close();

    // Method 1: >> operator
    char ch[30];
    ifstream in("data");
    in >> ch;
    cout << ch << endl;
    in.close();

    // Method 2: getline
    ifstream in2("data");
    in2.getline(ch, 30);        // semicolon added
    cout << ch << endl;
    in2.close();

    // Method 3: word by word
    ifstream in3("data");
    while(in3 >> ch)            // removed ; added body
        cout << ch << " ";
    cout << endl;
    in3.close();

    // Method 4: character by character
    char c;
    ifstream in4("data");
    while((c = in4.get()) != EOF)   // cout moved inside
        cout << c;
    in4.close();
}
