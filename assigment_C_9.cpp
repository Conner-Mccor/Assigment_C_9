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
int convert_to_binary (const string& numb, const string& type) {
    if (type == "hexdecimal"){
         std::stoul(numb, nullptr, 16);
         do {
        binary = char('0' + (value % 2)) + binary;
        value /= 2;
    } while (value > 0);

    return binary;
    else {
        do {
        binary = char('0' + (value % 2)) + binary;
        value /= 2;
    } while (value > 0);

    return binary;
    }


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

    int result = convert_to_binary(user_input, type);
    cout << "Here is the binary" << result << endl;
    
  
   
   return 0;
}



   