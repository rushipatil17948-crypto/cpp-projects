#include<iostream>
#include<vector>


int numb(const std::vector<int>& nums){
    int total = 0;
    for(int i = 0; i < nums.size(); i++){
        total+=nums[i];
    }
    return total;
}

int main(){
    int num;
    std::vector <int> sum;

    std::cout << "Enter a num: ";
    std::cin >> num;

    while(num != 0){
        sum.push_back(num);
        
        std::cout << "Enter a num: ";
        std::cin >> num;
    }
    
    std::cout << "Result: " << numb(sum);
}
