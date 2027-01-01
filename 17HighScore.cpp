#include<iostream>
#include<fstream>
#include<string>


/*int main(){
    int highscore = 0;
    int newScore;

    std::ifstream score("highscore.txt");
    score >> highscore;
    score.close();
    
    std::cout << "Current high score: " << highscore << '\n';

    std::cout << "Enter a new score: ";
    std::cin >> newScore;

    if(newScore > highscore){
        std::cout << "New high score: " << newScore << '\n';
        std::ofstream savefile("highscore.txt");
        savefile << newScore;
        savefile.close();
    }else{
        std::cout << "Try again" << '\n';
    }

    return 0;
}*/

/*int main(){
    std::string quote;
    char choice;
    std::ifstream saying("quote.txt");
    std::getline(saying, quote);
    saying.close();

    std::cout << "Current Favorite Quote: " << quote << '\n';

    std::cout << "Do you want change it? (Y/N)";
    std::cin >> choice;

    if(choice == 'y' || choice == 'Y'){
        std::cin.ignore();
        std::getline(std::cin, quote);
        std::ofstream Save("quote.txt");
        Save << quote;
        Save.close();

    }else{
        std::cout << "Thank you.";
    }

    return 0;
}*/

int main(){
    std::string user;
    std::ifstream save("user.txt");
    std::getline(save, user);
    save.close();
    
    if(user != ""){
        std::cout << "Welcome " << user << '\n';
    }else{
    std::cout << "Enter a name: ";
    std::getline(std::cin >> std::ws, user);

    std::ofstream Save("user.txt");
    Save << user;
    Save.close();

    std::cout << "Name saved!";
    }

    return 0;

}
