#include<iostream>
#include<ctime>

int main(){
    srand(time(NULL));
    int num = (rand() % 50) + 1;
    //std::cout << num << '\n';
    int guess;
    int tries = 0;

   do{
    std::cout << "Guess the number! ";
    std::cin >> guess;
    tries++;
    
    if(num == guess){
        std::cout << "You're guess is correct!" << '\n';
    }else if(guess > num){
        std::cout << "Too high!" << '\n';
    }else if(guess < num){
        std::cout << "Too low!" << '\n';
    }else{
        std::cout << "Wrong guess!" << '\n';
    } 

  }while(num!=guess);  
  std::cout << "You've guessed it in " << tries << '\n';

    return 0;
}
