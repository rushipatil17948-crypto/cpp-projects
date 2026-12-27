#include<iostream>
#include<vector>
#include<cmath>


/*int numb(const std::vector<int>& nums){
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
    return 0;
}*/


/*int maxFunction(const std::vector<int>& nums){
    if(nums.size() == 0){
        return 0;
      }
    int max = nums[0];
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] > max){
            max = nums[i];
        }
    }
    return max;
}

int main(){
    int num;
    std::vector <int> numb;
    std::cout << "Enter a number: ";
    std::cin >> num;

    while(num != 0){        
    numb.push_back(num);

    std::cout << "Enter a number: ";
    std::cin >> num;
    }

    std::cout << maxFunction(numb) << '\n';
    return 0;
}*/

int countPositive(const std::vector<int>& nums){
    if(nums.size() == 0){
        return 0;
    }

    int count = 0;
  for(int i = 0; i < nums.size(); i++){
    if(nums[i] > 0){
        count++;
      }
   }  
 return count;
}

int main(){
    int num;
    std::vector <int> numb;

    std::cout << "Enter a num: ";
    std::cin >> num;
    
    while(num != 0){
    numb.push_back(num);  
    std::cout << "Enter a num: ";
    std::cin >> num;  
    }

    std::cout << countPositive(numb);
    return 0;
}
