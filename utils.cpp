#include "utils.h"

//welcome function prints welcome message
void welcome() {
  cout << "Welcome to the Video Game Sales Analysis program." << endl;
}

//displayMenu function prints the menu options for the user
void displayMenu() {
  cout << "\nPick an option from below:" << endl
  << "(A)DD" << endl
  << "(R)EMOVE" << endl
  << "(P)RINT" << endl
  << "(F)IND" << endl
  << "(M)IN/MAX" << endl
  << "(Q)UIT" << endl
  << "\n";
}

//readOption function reads menu option input from the user.
//The switch statement in exeOption handles validation.
void readOption(char &option) {
  cin >> option;
  cin.ignore(100, '\n');
}

//readInt function reads integers from user and does validation
void readInt(char prompt[], int &userVal) {
  cout << prompt;
  cin >> userVal;
  while(!cin || (userVal < 0)) {
    cout << "Invalid number! Please try again!!!" << endl;
    cin.clear();
    cin.ignore(100, '\n');
    cin >> userVal;
  }
  cin.ignore(10, '\n');
}

//readDouble function reads doubles from user and does validation
void readDouble(char prompt[], double &userVal) {
  cout << prompt;
  cin >> userVal;
  while(!cin || (userVal < 0)) {
    cout << "Invalid number! Please try again!!!" << endl;
    cin.clear();
    cin.ignore(100, '\n');
    cin >> userVal;
  }
  cin.ignore(10, '\n');
}

//exeOption function executes the passed option, and does validation for option
void exeOption(GameData list[], int &count, char option) {
  switch(tolower(option)) {
    case 'a': //Add video game
      addData(list, count);
      break;
    case 'r': //Remove video game
      printData(list, count);
      removeData(list, count, findGame(list, count));
      break;
    case 'p': //Print chart of video game data
      printData(list, count);
      break;
    case 'f': //Print info of one video game
      printGameInfo(list, findGame(list, count));
      break;
    case 'm': //Print highest and lowest video game sales
      findMinMax(list, count);
      break;
    case 'q': //Quit the program
      return;
    default:
      cout << "Invalid Option!! Please try again!!!" << endl;
  }
}