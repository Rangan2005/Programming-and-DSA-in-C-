#include <iostream>
#include <string>
using namespace std;


struct book{
    int id;
    string title;
};

int main() {
    struct book s;

    cin >> s.id;
    cin.ignore();
    getline(cin, s.title);

    cout << s.id << endl;
    cout << s.title;
    return 0;
}


