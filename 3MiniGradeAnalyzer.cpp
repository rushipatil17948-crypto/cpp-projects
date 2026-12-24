#include<iostream>

int main(){
    int grade1;
    int grade2;
    int grade3;
    int grade4;
    int grade5;

    std::cout << "Enter First score: ";
    std::cin >> grade1;

    std::cout << "Enter Second score: ";
    std::cin >> grade2;

    std::cout << "Enter Third score: ";
    std::cin >> grade3;

    std::cout << "Enter Fourth score: ";
    std::cin >> grade4;

    std::cout << "Enter Fifth score: ";
    std::cin >> grade5;

    int highest = grade1;
    int lowest = grade1;
    double average = (grade1 + grade2 + grade3 + grade4 + grade5) / 5.0;

    if(grade2 > highest){
        highest = grade2;
    }
    if (grade3 > highest){
        highest = grade3;
    }
    if (grade4 > highest){
        highest = grade4;
    }
    if(grade5 > highest){
        highest = grade5;
    }
    

    if(grade2 < lowest){
        lowest = grade2;
    }
    if (grade3 < lowest){
        lowest = grade3;
    }
    if (grade4 < lowest){
        lowest = grade4;
    }
    if(grade5 < lowest){
        lowest = grade5;
    }
    
    std::cout << "The highest grade is: " << highest << '\n';
    std::cout << "The lowest grade is: " << lowest << '\n';
    std::cout << "The average is: " << average << '\n';

    return 0;
}
