#include<iostream>

int main(){
    int balance = 5000;
    std::string user;
    int input;
    int deposit;
    int withdraw;
    std::cout << "Enter your name: ";
    std::cin >> user;

    do{
        std::cout << "**********************************************\n";
        std::cout << "Welcome " << user << '\n';
        std::cout << "1. Check balance\n";
        std::cout << "2. Deposit money\n";
        std::cout << "3. Withdraw money\n";
        std::cout << "4. Exit\n";
        std::cout << "**********************************************\n";

        std::cin >> input;

        switch (input)
        {
        case 1:
          std::cout << "You're current balance is: " << balance << '\n';
            break;

        case 2:
          std::cout << "How much money do you wish to deposit: " << '\n';
          std::cin >> deposit;
          if(deposit <= 0){
            std::cout << "Invalid input\n";
            std::cout << "Balance: " << balance << '\n';
          }else{
          balance = balance + deposit;
          std::cout << "You're updated balance is " << balance << '\n'; 
          }
            break;

        case 3:
           std::cout << "Enter the money you want to withdraw: " << '\n'; 
           std::cin >> withdraw;
           if(withdraw > balance){
            std::cout << "Insufficient funds: " << balance << '\n';
           }else if(withdraw <= 0){
            std::cout << "Invalid input!" << '\n';
            std::cout << "Balance: " << balance << '\n'; 
           }else{
            std::cout << "You've withdrawn: " << withdraw << '\n';
            balance = balance - withdraw;
            std::cout << balance << '\n';
           }
            break;
           
        default:
            break;
        }
    }while(input!=4);

    std::cout << "Thank you for visiting!\n";   

    return 0;
}
