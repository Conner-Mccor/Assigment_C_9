#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
string parsephase (const string& numb){
    if (numb.starts_with("0x")) {
        return "This is a hexdecimal";
        

    }
    else {
        return "This is a decimal";
      

    }

int main() {
    int hex = 0;
    int dec = 0;
    string name;
    cout << "What's your name? ";
    cin >> name;
    cout << "Hello, " << name << "." << endl;
   
   string user_input;
    cout << "Enter your hex or decimal number";
    cin >> user_input; 
    int parsephase(user_input)
    
  
   
   return 0;
}



   }