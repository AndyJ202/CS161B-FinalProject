#pragma once
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

//Constants
const int MAXCHAR = 101;

struct GameData {
  char gameName[MAXCHAR];
  char gamePlatform[MAXCHAR];
  int releaseYear;
  double totalSales; //in millions
};

//Function prototypes
bool loadData(GameData list[], int &count);
void addData(GameData list[], int &count);
void removeData(GameData list[], int &count, int index);
void printData(GameData list[], int count);
void printGameInfo(GameData list[], int index);
int findGame(GameData list[], int count);
void findMinMax(GameData list[], int count);