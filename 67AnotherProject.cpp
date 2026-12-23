#include<iostream>
#include<ctime>

int main(){
    srand(time(NULL));
    int num = (rand() % 2) + 1;
    int guess;
    int wins = 0;
    int lose = 0;
    
    do{
        std::cout << "Enter your guess (1 for heads, 2 for tails): ";
        std::cin >> guess;

        if(num == 1){
        std::cout << "The Computer Chose Heads!" << '\n';
    }else{
        std::cout << "The Computer Chose Tails!" << '\n';
    }

    if(guess == num){
        std::cout << "You Win!" << '\n';
        wins++;
        std::cout << wins << '\n';
    }else{
        std::cout << "You lose!" << '\n';
        lose++;
        std::cout << lose << '\n';
    }
    }while(wins + lose < 5);
    std::cout << "Your total wins is: " << wins << '\n';

return 0;
}

