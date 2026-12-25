#include<iostream>
#include<string>

/*int main(){
    std::string word;
    int count = 0; 

    std::cout << "Enter a word: ";
    std::cin >> word;
    

    while(word != "quit" && word != "Quit" && word != "QUIT"){
        count++;
        std::cout << "Enter a word: ";
        std::cin >> word;
        }

    std::cout << count << '\n';

    return 0;
}*/

/*int main(){
    double num;

    std::cout << "Enter a num: ";
    std::cin >> num;

    while(num <= 0){
        std::cout << "Enter a positive num: ";
        std::cin >> num;
    }

    std::cout << "Accepted: " << num;

    return 0;
}*/

int main(){
    double num;
    double total = 0;

    std::cout << "Enter a num: ";
    std::cin >> num;

    while(num != 0){
        total+=num;

        std::cout << "Enter a num: ";
        std::cin >> num;
    }

    std::cout << "The result is: " << total;

    return 0;
}
