#include <iostream>
#include <string>
using namespace std;
string parsephase (string numb){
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
   
   string numb;
    cout << "Enter your hex or decimal number";
    cin >> numb; 
    int parsephase(numb)
    
  
   
   return 0;
}



   }