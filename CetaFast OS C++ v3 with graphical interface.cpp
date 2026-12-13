#include <iostream>
#include <string>
#include <windows.h>
#include <ctime>
#include <cstdlib>
#include <fstream>


void goTo(int x, int y) {
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void printAt(int x, int y, std::string text) {
    goTo(x, y);
    std::cout << text;
}

void drawBox(int x, int y, int width, int height, std::string title, int color) {
    setColor(color);
    for (int row = 0; row < height; row++) {
        goTo(x, y + row);
        for (int col = 0; col < width; col++) {
            if ((row == 0 || row == height - 1) && (col == 0 || col == width - 1))
                std::cout << "+";
            else if (row == 0 || row == height - 1)
                std::cout << "-";
            else if (col == 0 || col == width - 1)
                std::cout << "|";
            else
                std::cout << " ";
        }
    }
    printAt(x + 2, y, "[ " + title + " ]");
}
int main() {
    // Files & Apps Variables
    std::string fileList = "System_Files: system.sys, doors_browser.config | User_Files:";
    std::string Files, searchs, password, colorchoice, passwordguess, print, guess;
    std::string Ui;

    // Main Window Display Lines
    std::string title = "CetaFast OS C++ v3.0.0";
    std::string line1 = "Welcome to Ceta OS C++";
    std::string line2 = "Type 'help' to get started";
    std::string line3 = "Cetafast OS ex v3 now has grace ui terminal beta!";
	std::string line4 = "";
    int themeColor = 23; // 23 = Blue wallpaper, 47 = Green, 79 = Red, 111 = Yellow

    // Initializers (uses difftime so there are no angle-bracket copy glitches)
    std::time_t bootTime = std::time(nullptr);
    std::srand((unsigned int)std::time(nullptr));

    while (true) {
        // 1. Wallpaper Background
        setColor(themeColor);
        system("cls");

        // 2. Left Sidebar Menu
        drawBox(2, 1, 22, 16, "Apps", 31);
        printAt(4, 3,  "- doors portal");
        printAt(4, 5,  "- files / dir");
        printAt(4, 7,  "- guessing game");
        printAt(4, 9,  "- magic 8 fate");
        printAt(4, 11, "- lock / color");
        printAt(4, 13, "- uptime / date");
        printAt(4, 15, "- shutdown");

        // 3. Main OS Window
        drawBox(26, 1, 52, 16, title, 15);
        printAt(28, 3, line1);
        printAt(28, 5, line2);
        printAt(28, 7, line3);

        // 4. Bottom Taskbar
        setColor(112);
        printAt(0, 19, " [START] | CetaFast OS v3.0.0 | Type a command below                          ");

        // 5. Input Prompt
        setColor(15);
        printAt(2, 21, ">Ceta ");
        std::getline(std::cin, Ui);

        // Reset title & extra line before running command
        title = "CetaFast OS C++ v3.0.0 Graphical edtition";
        line3 = "";

        if (Ui == "help") {
            title = "Command list";
            line1 = "shutdown, help, version, date, doors portal,";
            line2 = "guessing game, files, dir, type, copyright,";
            line3 = "lock, color, uptime, magic 8 fate, randomseed";
        }
        else if (Ui == "version") {
            line1 = "CetaFast OS C++ version: v3.0.0 public release";
            line2 = "";
        }
        else if (Ui == "date") {
            std::time_t currentTime = std::time(nullptr);
            title = "Current time";
            line1 = "Current date and time:";
            line2 = std::ctime(&currentTime);
        }
        else if (Ui == "guessing game") {
            drawBox(26, 1, 52, 16, "Guess the number 1-10", 15);
            printAt(28, 3, "Enter a number between 1 and 10:");
            printAt(28, 5, "> ");
            std::getline(std::cin, guess);

            int random_seed2 = std::rand() % 10 + 1;
            if (guess == std::to_string(random_seed2)) {
                line1 = "You guessed right :D !!!";
                line2 = "The number was " + std::to_string(random_seed2);
            } else {
                line1 = "Try again you didnt guess right good guess!!";
                line2 = "The number was: " + std::to_string(random_seed2);
            }
        }
        else if (Ui == "files") {
            drawBox(26, 1, 52, 16, "File Manager", 15);
            printAt(28, 3, "Enter file name:");
            printAt(28, 5, "> ");
            std::getline(std::cin, Files);

            fileList = fileList + " -" + Files;
            line1 = "Added file: " + Files;

            printAt(28, 7, "Save as .txt file? (yes / no):");
            printAt(28, 9, "> ");
            std::string saveChoice;
            std::getline(std::cin, saveChoice);

            if (saveChoice == "yes") {
                printAt(28, 11, "Enter .txt file name:");
                printAt(28, 13, "> ");
                std::getline(std::cin, Files);
                std::ofstream myFile(Files + ".txt");
                myFile.close();
                line2 = "Saved " + Files + ".txt to disk!";
            } else {
                line2 = "Stored in virtual memory only.";
            }
        }
        else if (Ui == "dir") {
            title = "Files";
            line1 = fileList;
            line2 = "";
        }
        else if (Ui == "type") {
            drawBox(26, 1, 52, 16, "Type / Print", 15);
            printAt(28, 3, "What to print:");
            printAt(28, 5, "> ");
            std::getline(std::cin, print);
            line1 = print;
            line2 = "";
        }
        else if (Ui == "copyright") {
            line1 = "Ceta Technology 2026 (c)";
            line2 = "All rights reserved.";
            line3 = "Do not redistribute without permission from creator";
        }
        else if (Ui == "lol") {
        	line1 = "Lol you found an easter egg";
		}
        else if (Ui == "doors portal") {
            drawBox(26, 1, 52, 16, "Doors Portal", 31);
            printAt(28, 3, "Search (ceta os, hi, c++, doors portal, google):");
            printAt(28, 5, ">Search ");
            std::getline(std::cin, searchs);

            title = "Doors Portal Results";
            if (searchs == "ceta os") {
                line1 = "Ceta OS is an os based on scratch.";
                line2 = "Popular versions are: v24, v29";
            }
            else if (searchs == "hi") {
                line1 = "Hi is a phrase used to greet people.";
                line2 = "";
            }
            else if (searchs == "c++") {
                line1 = "C++ is a programming language used to code OSes.";
                line2 = "";
            }
            else if (searchs == "doors portal") {
                line1 = "Doors Portal is a web browser made by";
                line2 = "Ceta Technologies.co";
            }
            else if (searchs == "google") {
                line1 = "Google is one of the worlds biggest and";
                line2 = "most used search engines.";
            }
            else {
                line1 = "Search not found, sorry.";
                line2 = "";
            }
        }
        else if (Ui == "shutdown") {
            setColor(15);
            system("cls");
            std::cout << ">Powered off...\n";
            return 0;
        }
        else if (Ui == "lock") {
            drawBox(26, 1, 52, 16, "Parrot Security", 79);
            printAt(28, 3, "Set password:");
            printAt(28, 5, "> ");
            std::getline(std::cin, password);

            passwordguess = "";
            while (passwordguess != password) {
                drawBox(26, 1, 52, 16, "Parrot Security - LOCKED", 79);
                printAt(28, 3, "Password?");
                printAt(28, 5, "> ");
                std::getline(std::cin, passwordguess);
                if (passwordguess != password) {
                    printAt(28, 7, "Wrong password!");
                    Sleep(800);
                }
            }
            line1 = "> Unlocked!";
            line2 = "Parrot Security verified.";
        }
        else if (Ui == "color") {
            drawBox(26, 1, 52, 16, "Theme for Ceta", 15);
            printAt(28, 3, "Choose color: green, blue, red, yellow");
            printAt(28, 5, "> ");
            std::getline(std::cin, colorchoice);

            if (colorchoice == "green") {
                themeColor = 47;
                line1 = "> Changed wallpaper color to green";
            }
            else if (colorchoice == "blue") {
                themeColor = 23;
                line1 = "> Changed wallpaper color to blue";
            }
            else if (colorchoice == "red") {
                themeColor = 79;
                line1 = "> Changed wallpaper color to red";
            }
            else if (colorchoice == "yellow") {
                themeColor = 111;
                line1 = "> Changed wallpaper color to yellow";
            }
            else {
                line1 = "Invalid color choice.";
            }
            line2 = "";
        }
        else if (Ui == "uptime") {
            int totalSeconds = (int)std::difftime(std::time(nullptr), bootTime);
            int minutes = totalSeconds / 60;
            int seconds = totalSeconds % 60;
            line1 = "Ceta OS Uptime: " + std::to_string(minutes) + "m " + std::to_string(seconds) + "s";
            line2 = "";
        }
        else if (Ui == "magic 8 fate") {
            drawBox(26, 1, 52, 16, "Magic 8 Fate", 95);
            printAt(28, 3, "Describe your question:");
            printAt(28, 5, "> ");
            std::getline(std::cin, Ui);

            int random_seed1 = std::rand() % 3 + 1;
            title = "Magic 8 Fate";
            if (random_seed1 == 1) line1 = "Good";
            else if (random_seed1 == 2) line1 = "Bad";
            else line1 = "50/50 chance, good or bad";
            line2 = "";
        }
        else if (Ui == "randomseed") {
            int random_seed3 = std::rand();
            line1 = "Generating Random Number:";
            line2 = std::to_string(random_seed3);
        }
        
        else {
            line1 = "Command not found: " + Ui;
            line2 = "Did you mean help?";
        }
    }

    setColor(7);
    return 0;
}
