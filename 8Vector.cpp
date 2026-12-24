#include<iostream>
#include<vector>
#include<string>


int main(){
std::vector<double> score;

score.push_back(15);
score.push_back(9);
score.push_back(9.8);

for(int i = 0; i < score.size(); i++){
    std::cout << score[i] << '\n';
}

return 0;
}
