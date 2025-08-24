#include <iostream>
using namespace std;

class User{

    private:
    long long phone_number;

    public:
    string name;

    long long getPhoneNumber(){
        return phone_number;
    }

    void setPhoneNumber(long long val){
        phone_number = val;
    }
};

int main(){
    User obj1;
    obj1.name = "Subhrajyoti Basu";
    obj1.setPhoneNumber(9123777204LL);
    cout << "Name: " << obj1.name << endl;
    cout << "Phone Number: " << obj1.getPhoneNumber();
    return 0;
}