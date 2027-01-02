#include <iostream>
#include <vector>
#include <string>
#include "music.h"

using std::cout; // dont have to put std namespace
using std::endl;

int main() {

    // Class objects (The use/new data created based on class layout )
    MusicPod Music; // This playlsit has traits of songs and artist, and also has methods/functions of adding songs.
    MusicPod Home; // Home has traits of all bool attributes and methods
    
    // Main() Variables 

    int ReplayAdd; // stores user choice to keep adding songs
 
    // === MusicPod Structure/logic ===

    do { // 'Menu Navigation' - Forever runs so user can go back to home page  

        Home.HomePage();

        do { // nested do while loop that controls the user interaction to home page options 

            if (Home.userinput == 1) { // Section for adding music


                do { // first adds music and ask if they want to continue before checking to add music again 

                    Music.Add();

                    cout << "\nContinue?\n";
                    cout << "1. Yes\n";
                    cout << "2. No\n";
                    cout << ": ";

                    while (!(std::cin >> ReplayAdd)) { // ask for input here and will continue to do this if its a non number

                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    
                        cout << "\nENTER NUMBER!" << endl;   
                      

                    } if (ReplayAdd == 1) { // checks if yes 
                            
                        // automatically goes back to add

                    } if (ReplayAdd == 2) { // checks if no 
                            
                        // automatically goes to home

                    } if (ReplayAdd < 1 || ReplayAdd > 2) { // checks if a number thats not 1 or 2
                        
                        cout << "Enter 1 or 2" << endl;

                        cout << "\nContinue?\n";
                        cout << "1. Yes\n";
                        cout << "2. No\n";
                        cout << ": ";

                        std::cin >> ReplayAdd; // The input logic above applys to here aswell

                    }

                    // For the do while loop 
                    if (ReplayAdd == 2) { // goes to home menu

                        break;
                    }      

                } while (true);

                break;
            } if (Home.userinput == 2) { // Settings Section 

                // ghghgh

            } else { // section for invalid input or anything else 

                //ghgh
            }


        } while (true); 
      

    } while (true);
    

    cout << "You are out of the loop." <<endl; // to check if user is out of loop 
     
    return 0;
}