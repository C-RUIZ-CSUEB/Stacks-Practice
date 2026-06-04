// Online C++ compiler to run C++ program online
#include <iostream>
#include <stack>
#include<vector>
using namespace std;

class stacks{
    private:

    public:
    stack<int>int_list;
    vector<int> list;
    void appending_integer(int x);
    void display_stack();

};

void stacks::appending_integer(int x){
    int_list.push(x);
    list.push_back(x);
}

void stacks::display_stack(){
    cout<<"top of stack"<<endl;
    
    for(int x = 0; x< list.size(); x++){
        cout<<list.at((list.size()-x-1))<<endl;
    }
    cout<<"bottom of stack"<<endl;
}

int main() {
    stacks test;
    
    test.appending_integer(5);
    test.appending_integer(10);
    test.appending_integer(15);
    test.display_stack();

    return 0;
}

///christopher Ruiz-Guerra fj3239