#include<iostream>
#include<string>


int main(){
    std::string sentence;
    int count = 0;
    int count2 = 0;
    int count3 = 0;
    int count4 = 0;

    std::cout << "Enter a sentence: ";
    std::getline(std::cin >> std::ws, sentence);

    for(int i = 0; i < sentence.size(); i++){
        if(sentence[i] == 'a' || sentence[i] ==  'i' || sentence[i] ==  'e' || sentence[i] == 'o' || sentence[i] ==  'u' || sentence[i] == 'A' || sentence[i] ==  'I' || sentence[i] ==  'E' || sentence[i] ==  'O' || sentence[i] ==  'U'){
            count2++;
        }else if(sentence[i] >= '0' && sentence[i] <= '9'){
            count3++;
        }else if(sentence[i] >= 'a' && sentence[i] <= 'z' || sentence[i] >= 'A' && sentence[i] <= 'Z'){
            count4++;
        }
        count++;
    }

    std::cout << count << '\n';
    std::cout << count2 << '\n';
    std::cout << count3 << '\n';
    std::cout << count4 << '\n';
    
    return 0;
}
