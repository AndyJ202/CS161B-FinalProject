#include "GameSalesData.h"
#include "utils.h"

//loadData function reads data from the input file and puts it into an array of structs
bool loadData(GameData list[], int &count) {
    bool isFileLoaded = false;

    ifstream inFile;
    inFile.open("videoGameSalesData.txt");
    if(!inFile) {
    	isFileLoaded = false;
    }
    else {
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
        isFileLoaded = true;
    }
    inFile.close();
    return isFileLoaded;
}

//addData function reads an addtional video game from user into the array of structs
void addData(GameData list[], int &count) {
    if (count >= 20) {
        cout << "\nList is full!" << endl;
    }
    else {
        cout << "\nEnter video game name: ";
        cin.getline(list[count].gameName, MAXCHAR);
        cout << "Enter video game platform: ";
        cin.getline(list[count].gamePlatform, MAXCHAR);
        readInt("Enter release year: ", list[count].releaseYear);
        readDouble("Enter total sales (in millions): ", list[count].totalSales);
        count++;
    }
}

//removeData function removes the struct at the given index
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

//printData function prints a chart of the struct array
void printData(GameData list[], int count) {
    cout << "\n" << left << setw(28) << "Game Name" << setw(11) << "Platform" << setw(7) << "Year" << "Total Sales (Millions)" << endl;
    cout << left << setw(28) << "_________________________" << setw(11) << "________" << setw(7) << "____" << "______________________" << endl;
    for(int i = 0; i < count; i++) {
        cout << setw(28) << list[i].gameName;
        cout << setw(11) << list[i].gamePlatform;
    	cout << setw(7) << list[i].releaseYear;
        cout << fixed << setprecision(2) << list[i].totalSales << endl;
    }
  cout << endl;
}

//printGameInfo function prints all info on a given video game from given index
void printGameInfo(GameData list[], int index) {
    if (index >= 0 && index <= CAP) {
        cout << "\n" << left << setw(16) << "Game Name:" << list[index].gameName << endl;
        cout << setw(16) << "Platform:" << list[index].gamePlatform << endl;
        cout << setw(16) << "Release Year:" << list[index].releaseYear << endl;
        cout << setw(16) << "Total Sales:" << list[index].totalSales << " million" << endl;
    }
}

//findGame function searches for the user inputed video game name and returns the index if found
int findGame(GameData list[], int count) {
    char tempName[MAXCHAR] {};
    int gameIndex = -1;
    bool gameFound = false;

    cout << "\nEnter video game name: ";
    cin.getline(tempName, MAXCHAR);
    for(int i = 0; i < count; i++) {
    	if(strcmp(list[i].gameName, tempName) == 0) {
            gameIndex = i;
            gameFound = true;
        }
    }
    if (gameFound == false) {
        cout << "\nVideo game could not be found." << endl;
    }
    return gameIndex;
}

//findMinMax function finds and prints the video games with the highest and lowest total sales
void findMinMax(GameData list[], int count) {
    int maxSales = list[0].totalSales;
    int minSales = list[0].totalSales;
    int maxIndex = 0;
    int minIndex = 0;

    if (count > 0) {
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
    else {
        cout << "\nList is empty!" << endl;
    }
}