#include <iostream>
#include <string>
#include <algorithm>
#include <cstdlib>
using namespace std;
string parsephase (const string& numb){

    if (numb.rfind("0x", 0) == 0) {
        return "hexdecimal";
        

    }
    else {
        return "decimal";
      

    }
}
string convert_to_binary (const string& numb, const string& type) {
   
    unsigned int value;
   
    if (type == "hexdecimal"){
         value = std::stoul(numb.substr(2), nullptr, 16);
      

    }
    else {
        value = std::stoul(numb, nullptr, 10);
    }
    
    string binary = "";
    do {
        binary = char('0' + (value % 2)) + binary;
        value /= 2;
    }while (value > 0);

    
    return binary;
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
    cout <<"This is a " << parsephase(user_input) << endl;
    string type = parsephase(user_input);

    string result = convert_to_binary(user_input, type);
    cout << "Here is the binary " << result << endl;
    
  
   
   return 0;
}



   