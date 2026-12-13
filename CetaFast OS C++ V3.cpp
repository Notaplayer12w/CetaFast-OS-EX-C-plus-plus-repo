#include <iostream>
#include <ctime>
#include <string>
#include <cstdlib>
#include <thread>
#include <chrono>
#include <fstream>
#ifndef _WIN32
std::string proceed;
std::cout << "WARNING: Non-Windows OS detected. This build may contain critical bugs.\n";
std::cout << "Do you want to proceed? (yes/no): ";
std::getline(std::cin, proceed);

if (proceed != "yes" && proceed != "y") {
    std::cout << "Exited safely.\n";
    return 0; // Safely shuts down the program
}
std::cout << "\nLaunching CetaFast OS anyways\n\n";
#endif

int main()
{
	//for files
	std::string fileList = "System_Files:\n - system.sys\n - doors_browser.config\n\nUser_Files:\n";
	std::string FilesV;
	std::string Files;
    //for doors portal
	std::string Doorsnet;
	//system stuff
    std::string Ui;
    std::cout<<"Welcome to Ceta OS C++\n";
    std::cout<<"Type help to get started\n";
    std::string searchs = "ceta os , hi , c++ , doors net";
    std::string command = "help , version , date , doors portal , shutdown , guessing game , files , dir , type , copyright , calculator , randomseed";
	std::string password;
    std::string colorchoice;
    std::string passwordguess;
    std::string print;
    std::string Ui2;
    //games
    std::string guess;
	//Intitalizers
	std::cout<<"> CetaFast OS C++ v3.0.0\n";
	std::this_thread::sleep_for(std::chrono::seconds(1));
	auto bootTime = std::chrono::steady_clock::now();
	std::srand(std::time(nullptr));
	//main code
	while (true) {
        std::cout<<">Ceta ";
        std::getline(std::cin, Ui);
        
        if (Ui == "help") {
            std::cout<<"- ================================================== - Command list - ===================================================================== - X\n";
			std::cout<<"The commands / applications are: shutdown , help , version , date , doors portal , guessing game, files , dir , type(your input) , copyright, lock , color , uptime, magic 8 fate\n";
        } 
        
        else if (Ui == "version") {
            std::cout<<"CetaFast OS C++ version: v3.0.0 public realese\n";
        }
        
        else if (Ui == "date") {
            std::time_t currentTime = std::time(nullptr);
			std::cout<<"-================ - Current time - ================- X \n";
			std::cout<<">current date and time: " << std::ctime(&currentTime);
        }
        else if (Ui == "guessing game") {
        	std::cout<<"-======== - guess the number 1-10 - =========== - X  \n";
			std::getline(std::cin,guess);
			int random_seed2 = std::rand() % 10 + 1;
        	if (guess == std::to_string(random_seed2)) {
        		std::cout<<"You guessed right :D !!! \n";
        }
        	else {
        		std::cout<<"try again you didnt guess right good guess!! \n";
        		std::cout<<"The number was:" << random_seed2 << " \n";
			}
		
			}
		else if (Ui == "files") {
			std::cout<<"-=========== - File Manager - ================ X \n";
			std::cout<< "enter file name";
			std::getline(std::cin, Files);
			fileList = fileList + "-" + Files + "\n";
			std::cout<< "added file:"<< Files << "\n";
			std::cout<< "would you like to save this as a .txt file? yes, no\n";
			std::getline(std::cin, Files);
			if (Files == "yes") {
				std::getline(std::cin, Files);
				std::ofstream myFile(Files + ".txt");
				std::cout<<"saved file\n";
			}
			
		}
		else if (Ui == "dir") {
			std::cout<<"========= - Files - ========== X";
			std::cout<< fileList << "\n";
		}
	
		
        else if (Ui == "type") {
        	std::cout<<"What to print ";
        	std::getline(std::cin,print);
        	std::cout<< print << "\n";
		}
		else if (Ui == "copyright") {
			std::cout<<"Ceta.Technology 2026 (c)\n";
			std::cout<<"aIl rights resorved\n";
			std::cout<<"do not redistribute with out permision from creator\n";
		}
        
		else if (Ui == "doors portal") {
            std::cout<<"============ - Doors Portal - ========== X";
			std::cout<<">Search ";
			std::getline(std::cin,searchs);
            if (searchs == "ceta os") {
                std::cout<<">Ceta OS is an os that is based on scratch popular versions are: v24 , v29 ,\n";
            }
            else if (searchs == "hi") {
                std::cout<<">Hi is a phrase use to greet people\n";
            }
                
            else if (searchs == "c++") {
                std::cout<<">C++ is a programing language used to code oses\n ";
                }

            else if (searchs == "doors portal") {
                std::cout<<">Doors Portal is a web browser made by Ceta Technologies.co \n";
            
            }
            
            else if (searchs == "google") {
            	std::cout<<">google is one of the worlds biggest and most used search engines \n";
			}
			
			else if (searchs != "ceta os" && searchs != "hi" && searchs != "c++" && searchs != "doors portal" && searchs != "google") {
				std::cout<<">search not found, sorry.\n";
			}
            
            
            }
		else if (Ui == "shutdown") {
        	std::cout<<">Powered off...\n";
        	return(0);
        	}
        else if (Ui == "lock") {
        	std::cout<<"============ - Parrot Security - ==============\n";
			std::cout<<">Set password\n";
			std::getline(std::cin, password);
			while (passwordguess != password) {
				std::cout<<">Password?";
				std::getline(std::cin, passwordguess);
				if (passwordguess == password) {
					std::cout<<">Unlocked\n";
				}
				else if (passwordguess != password) {
					std::cout<<">worng password\n";
				}
			}
			
		}
		else if (Ui == "color") {
			std::cout<<"=============== - Theme for ceta - ================\n";
			std::cout<<">choose color Green , Blue , Red , Yellow";
			std::getline(std::cin, colorchoice);
			if (colorchoice == "green") {
				std::cout << "\033[32m";
				std::cout<<">changed color to green\n";
			}
			else if (colorchoice == "blue") {
				std::cout << "\033[34m";
				std::cout<<">changed color to blue\n";
			}
			else if (colorchoice == "red") {
				std::cout << "\033[31m";
				std::cout<<"changed color to red\n";
			}
			else if (colorchoice == "yellow") {
				std::cout << "\033[33m";
				std::cout<<"changed color to yellow\n";
			}
		}
		else if (Ui == "uptime") {
			 auto now = std::chrono::steady_clock::now();
    	auto totalSeconds = std::chrono::duration_cast<std::chrono::seconds>(now - bootTime).count();
    	int minutes = totalSeconds / 60;
    	int seconds = totalSeconds % 60;

    	std::cout << "Ceta OS Uptime: " << minutes << "m " << seconds << "s\n";
		}
		else if (Ui == "magic 8 fate") {
			std::cout<<"Press enter";
			std::getline(std::cin, Ui);
			std::cout<<"describe";
			std::getline(std::cin, Ui);
			int random_seed1 = std::rand() % 3 + 1;
			if (random_seed1 == 1) {
				std::cout<<"Good \n";
			}
			else if (random_seed1 == 2) {
				std::cout<<"Bad \n";
			}
			else if (random_seed1 == 3) {
				std::cout <<"50/50 chance, good or bad \n";
			}
		} 
		else if (Ui == "randomseed") {
			std::cout<<"Generating Random Number \n";
			int random_seed3 = std::rand();
			std::cout<< random_seed3 << "\n";
		}
         
    	else {
				std::cout<<"command not found did you mean help?\n";
        	}
		}
        return 0;
			}
        	
        
    
    	 
    
       
 
    
    
    
