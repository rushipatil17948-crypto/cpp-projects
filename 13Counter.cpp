#include<iostream>
#include<string>

int main(){
    std::string sentence;
    int count = 0;
    int count2 = 0;

    std::cout << "Enter a sentence: ";
    std::getline(std::cin >> std::ws, sentence);

    for(int i = 0; i < sentence.size(); i++){
        if(sentence[i] == ' '){
            count2++;
        }
        count++;
    }

    std::cout << count << '\n';
    std::cout << count - count2 << '\n';
    std::cout << count2 + count << '\n';

    return 0;
}
