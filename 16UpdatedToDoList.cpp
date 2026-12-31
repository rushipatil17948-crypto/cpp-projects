#include<iostream> 
#include<string>
#include<vector>
#include<fstream>

int main(){
   std::string name;
   int choice;
   std::string task;
   std::vector <std::string> Tasks;
   int choice2;

   std::cout << "Enter you name: ";
   std::getline(std::cin, name);

   std::ifstream loadfile("Tasks.txt");
   while(std::getline(loadfile, task)){
      Tasks.push_back(task);
   }
    loadfile.close();

   do{
   std::cout << "***************************\n";
   std::cout << "Welcome " << name << '\n';

   std::cout << "1. Add Task.\n";
   std::cout << "2. View all tasks\n";
   std::cout << "3. Remove a task\n";
   std::cout << "4. Quit\n";
   std::cin >> choice;

   std::cout << "***************************\n";
      switch(choice)
      {
      case 1: std::cout << "Enter the task: \n";
              std::getline(std::cin >> std::ws, task);
              Tasks.push_back(task);
         break;

      case 2: for(int i = 0; i < Tasks.size(); i++){
              std::cout << Tasks[i] << '\n';
      }
         break;
         
      case 3: std::cout << "Which task do you want to remove? Enter the number: \n";
              std::cin >> choice2;
              if(choice2 >= 1 && choice2 <= Tasks.size()){
              Tasks.erase(Tasks.begin() + (choice2 -1));
              std::cout << "Task Removed!\n";
              }
             break;
      
      
      case 4: {std::cout << "Make sure to complete the tasks! \n";
              std::ofstream saveFile("Tasks.txt");
              for(int i = 0; i < Tasks.size(); i++){
               saveFile << Tasks[i] << '\n';
              }
              saveFile.close();
         break;   
            }
      default: std::cout << "Invalid Input!" << '\n';
               std::cout << "Enter (1-4)";  
         break;
      }
   }while(choice != 4);
   return 0;
} 
