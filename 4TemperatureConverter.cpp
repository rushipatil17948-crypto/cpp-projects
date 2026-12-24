#include<iostream>

int main(){
    double celsius;

    std::cout << "Enter a temperature in celsius: ";
    std::cin >> celsius;

    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    std::cout << "The Fahrenheit value of your entered temperature is: " << fahrenheit << '\n';

    if(celsius <= 0){
        std::cout << "It's Freezing!" << '\n';
    }else if(celsius > 0 && celsius <= 15){
        std::cout << "It's Cold!" << '\n';
    }else if(celsius >= 16 && celsius <= 30){
        std::cout << "It's Comfortable!" << '\n';
    }else {
        std::cout << "It's Hot" << '\n';
    }

    return 0;

}
