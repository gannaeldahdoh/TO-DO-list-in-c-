#include <iostream>
#include<string>
#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
  vector<string> tasks;
  int x;
  string task;

    do{
        cout << "\n** TO DO LIST APP **\n";
        cout << "1- Add task\n";
        cout << "2- Show tasks\n";
        cout << "3- Remove task\n";
        cout << "4- Exit\n";
        cout << "Enter your choice: ";
        cin >> x;
        cin.ignore();

        switch(x){
            case 1:
                cout << "Enter task: ";

                getline(cin, task);
                tasks.push_back(task);
                cout << "Task added successfully!" << endl;
                cout << "\n";
                cout << "Your new task is : << " << task << " >>." << endl;
                break;

            case 2:
                cout << "\n=========================================\n";
                cout << " -> Your tasks <- \n";
                if (tasks.empty()) {
                    cout << "No tasks to view." <<endl;
                    cout << "Start now and add your first task!!!" << endl;
                } else {
                    for (int i = 0; i < tasks.size(); i++) {
                        cout << i + 1 << "- " << tasks[i] << endl;
                    }
                }
                cout << "=========================================\n";
                break;

            case 3:
                if (tasks.empty()) {
                    cout << "No tasks to remove!\n";
                } else {
                    cout << "Enter task number to remove: ";
                    int num; cin >> num;

                    if (num > 0 and num <= tasks.size()) {
                        tasks.erase(tasks.begin() + (num - 1));
                        cout << "Task removed successfully!" << endl;
                        cout << "\n";
                        cout << "You removed : <<" << tasks[num-1] <<" >>." << endl;
                    } else {
                        cout << "Envalid ,enter a  number between 1 : "<< tasks.size()<< endl;
                    }
                }
                break;

            case 4:
                cout << "\n Done ,tank you for your time" << endl;
                cout << "We hope we were able to organize your to-do list." << endl;
                cout << "Don't forget to get your jobs done. Good luck." << endl;
                break;

            default:
                cout << "Invalid choice, try again!" << endl;

        }
    } while (x != 4);

    return 0;
}

