#include<iostream>

int main(){
std::string pass;

std::cout << "Enter a password: ";
std::cin >> pass;

bool hasDigit = false;
for(int i = 0; i < pass.length(); i++){
    if(pass[i] >= '0' && pass[i] <= '9'){
        hasDigit = true;
    }
}
if(pass.length() >= 8 && hasDigit){
    std::cout << "Strong password!\n";
}else{
    std::cout << "Weak password!\n";
}

if(pass.length() < 8){
    std::cout << "- Must be atleast 8 characters long enough.\n";
}

if(!hasDigit){
    std::cout << "- Must contain least one didgit (0-9).\n";
}

return 0;
}

