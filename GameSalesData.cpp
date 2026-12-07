#include "GameSalesData.h"
#include "utils.h"

bool loadData(GameData list[], int &count) {
    ifstream inFile;
    inFile.open("videoGameSalesData.txt");
    if(!inFile) {
    	cout << "File did not open! Program Exiting!!!" << endl;
    	return false;
    }
    inFile.ignore(200, '\n');
  	inFile.getline(list[count].gameName, MAXCHAR, ';');
    while(!inFile.eof()) {
        inFile.getline(list[count].gamePlatform, MAXCHAR, ';');
        inFile >> list[count].releaseYear;
        inFile.ignore(10, ';');
        inFile >> list[count].totalSales;
        inFile.ignore(5, '\n');
        count++;
        inFile.getline(list[count].gameName, MAXCHAR, ';');
    }
    inFile.close();
    return true;
}

void printData(GameData list[], int count) {
    cout << "\nGame Name " << "Platform " << "Release Year " << "Total Sales" << endl;
    for(int i = 0; i < count; i++) {
        cout << i << ": ";
        cout << list[i].gameName << ' ';
        cout << list[i].gamePlatform << ' ';
    	cout << list[i].releaseYear << ' ' << list[i].totalSales << endl;
    }
  cout << endl;
}

void addData(GameData list[], int &count) {
    if (count >= 20) {
        cout << "\nList is full!" << endl;
    }
    else {
        cout << "Enter video game name: ";
        cin.getline(list[count].gameName, MAXCHAR);
        cout << "Enter video game platform: ";
        cin.getline(list[count].gamePlatform, MAXCHAR);
        readInt("Enter release year: ", list[count].releaseYear);
        readDouble("Enter total sales (in millions): ", list[count].totalSales);
        count++;
    }
}

int findGame(GameData list[], int count) {
    char tempName[MAXCHAR] {};
    int gameIndex = 0;
    bool gameFound = false;

    cout << "Enter video game name: ";
    cin.getline(tempName, MAXCHAR);
    for(int i = 0; i < count; i++) {
    	if(strcmp(list[i].gameName, tempName) == 0) {
            gameIndex = i;
            gameFound = true;
        }
    }
    if (gameFound == false) {
        cout << "\nVideo game could not be found." << endl;
        return -1;
    }
    return gameIndex;
}

void removeData(GameData list[], int &count, int index) {
    if (count <= 0) {
        cout << "\nList is empty!" << endl;
    }
    else if (index >= 0 && index <= CAP) {
        cout << "\n" << list[index].gameName << " sucessfully removed from list." << endl;
        for(int i = index; i < count-1; i++) {
            list[i] = list[i + 1];
        }
        count--;
    }
}

void printGameInfo(GameData list[], int index) {
    if (index >= 0 && index <= CAP) {
        cout << list[index].gameName << ' ';
        cout << list[index].gamePlatform << ' ';
        cout << list[index].releaseYear << ' ' << list[index].totalSales << endl;
    }
}

void findMinMax(GameData list[], int count) {
    int maxSales = list[0].totalSales;
    int minSales = list[0].totalSales;
    int maxIndex = 0;
    int minIndex = 0;

    for(int i = 1; i < count; i++) {
    	if(list[i].totalSales > maxSales) {
    	    maxSales = list[i].totalSales;
    	    maxIndex= i;
    	}
    }
    for(int i = 1; i < count; i++) {
    	if(list[i].totalSales < minSales) {
    	    minSales = list[i].totalSales;
    	    minIndex= i;
    	}
    }
    cout << "\n" << list[maxIndex].gameName << " has the most copies sold at " << list[maxIndex].totalSales << " million total sales." << endl;
    cout << list[minIndex].gameName << " has the least copies sold at " << list[minIndex].totalSales << " million total sales." << endl;
}