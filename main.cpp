/******************************************************************************
# Author:           Andy Joy
# Assignment:       Final Project
# Date:             11/30/2026
# Description:      
#                   
# Input:            
# Output:          
# Sources:          Zybooks 14.3, Sample PGE Data Final Project code.
#******************************************************************************/
#include "utils.h"
using namespace std;

//main function
int main() {
  GameData list[CAP];
  int count = 0;
  char option;

  ofstream outFile;

  welcome();

  if(!loadData(list, count)) {
    return 0;
  }
  do {
  	displayMenu();
  	readOption(option);
  	exeOption(list, count, option);
  }while(option != 'q');

  cout << "\nThank you for using the Video Game Sales Analysis program!" << endl;
  return 0;
}