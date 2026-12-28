#include<iostream> 
#include<string>
#include<vector>

int main(){
   std::string name;
   int choice;
   std::string task;
   std::vector <std::string> Tasks;

   

   std::cout << "Enter you name: ";
   std::getline(std::cin, name);

    
   do{
   std::cout << "***************************\n";
   std::cout << "Welcome " << name << '\n';

   std::cout << "1. Add Task.\n";
   std::cout << "2. View all tasks\n";
   std::cout << "3. Quit\n";
   std::cin >> choice;

   std::cout << "***************************\n";
      switch (choice)
      {
      case 1: std::cout << "Enter the task: \n";
              std::getline(std::cin >> std::ws, task);
              Tasks.push_back(task);
         break;

      case 2: for(int i = 0; i < Tasks.size(); i++){
         std::cout << Tasks[i] << '\n';
      }
      break;
         
      case 3: std::cout << "Make sure to complete the tasks! \n";
         break;      
      
      default: std::cout << "Invalid Input!" << '\n';
               std::cout << "Enter (1-3)";  
         break;
      }
   }while(choice != 3);
   return 0;
}
