#include<iostream>

int main(){
std::string word;
int count = 0;

std::cout << "Enter a single word: ";
std::cin >> word;


for(int i = 0; i < word.length(); i++){
    if(word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u' ){     
        count++;
}
    }
    std::cout << "The total vowel count in the the word is: " << count << '\n';
return 0;
}
