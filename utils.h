#pragma once
#include "GameSalesData.h"

//Constants
const int CAP = 20; //max number of games

//Function prototypes
void welcome();
void displayMenu();
void readOption(char &option);
void readInt(char prompt[], int &userVal);
void readDouble(char prompt[], double &userVal);
void exeOption(GameData list[], int &count, char option);