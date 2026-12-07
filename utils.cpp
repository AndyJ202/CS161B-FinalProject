#include "utils.h"

void welcome() {
  cout << "Welcome to the Video Game Sales Analysis program." << endl;
}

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

void readOption(char &option) {
  cin >> option;
  cin.ignore(100, '\n');
}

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

void exeOption(GameData list[], int &count, char option) {
  switch(tolower(option)) {
    case 'a':
      addData(list, count);
      break;
        
    case 'r':
      removeData(list, count, findGame(list, count));
      break;

    case 'p':
      printData(list, count);
      break;

    case 'f':
      printGameInfo(list, findGame(list, count));
      break;

    case 'm':
      findMinMax(list, count);
      break;

    case 'q':
      return;

    default:
      cout << "Invalid Option!! Please try again!!!" << endl;
  }
}