/******************************************************************************
# Author:           Andy Joy
# Assignment:       Final Project
# Date:             11/30/2026
# Description:      This program reads from a text file containing sales data 
#                   on video games (name, platform, year, and total sales) and
#                   finds the game with the highest and lowest sales. The
#                   program is menu driven, the user may; add to list, remove
#                   from list, print list, find item in list, find min/max,
#                   and quit the program.
# Input:            videoGameSalesData.txt(text file), option(char), GameData
#                   list[](sctuct array containing; gameName(char array),
#                   gamePlatform(char array), releaseYear(int), totalSales
#                   (double)), and tempName[] (char array).
# Output:           GameData list[](sctuct array containing; gameName(char array),
#                   gamePlatform(char array), releaseYear(int), totalSales
#                   (double)).
# Sources:          Zybooks 14.3, Sample PGE Data Final Project code.
#******************************************************************************/
#include "utils.h"
using namespace std;

//main function
int main() {
  GameData list[CAP];
  int count = 0;
  char option;

  welcome();

  if(!loadData(list, count)) {
    cout << "File did not open! Program Exiting!!!" << endl;
  }
  else {
    do {
      displayMenu();
      readOption(option);
      exeOption(list, count, option);
    }while(option != 'q');
  }
  cout << "\nThank you for using the Video Game Sales Analysis program!" << endl;
  return 0;
}