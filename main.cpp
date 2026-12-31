#include <iostream>
#include <vector>
#include <string>

using std::cout; // dont have to put std namespace
using std::endl;

class MusicPod { // blueprint/layout for the MusicPod

    public: // can be used outside class (main)

        std::vector<std::string> songs; // vector saves songs here (container for user songs)

        // === attributes (The traits of MusicPod) ===
        
        // obj. Home section 
        bool atsettings; 
        bool athome;
        bool atmusic;
        int userinput; 

        // obj. Music Section 
        std::string songinput; // user input song 
        std::string song; // song in user playlist
        std::string artist; // artist of song in playlist 


        // === Methods (Things it can do / its uses) ===

            // User front page (where they first start)
            int HomePage() { 



                cout << "Home Page" << endl;
                cout << "------------------" << endl;
                cout << "1. Music\n";
                cout << "2. Settings\n" << endl;

                cout << ": ";
                std::cin >> userinput;


                // conditionals ?

                return 0;
            };

            // Add songs
            int Add() {  

                // need while loop? 

                cout << "Enter song title: ";
                // std::cin >> songinput;

                // clears out any left over input from previous line (like /n)
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // what do the things in the parenthesis mean ?

                std::getline(std::cin, songinput); // reads user input with spaces

                songs.push_back(songinput); // when user inputs song, song will be added at the end of vector 

                // print out vector element to check (Might be used for another class method)

                for (int i = 0; i < songs.size(); i++) { // what does this really mean ? 

                    cout << "- '" << songs.at(i) << "'" << endl; // goes thru and prints out all elements inside vector

                    // do i need a '/n' here ?
    
                }

                return 0;
            };

            // Remove songs

            // View Song  


    private:

    // can vector be in private, what happens if so

};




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

                    std::cin >> ReplayAdd;

                    if (ReplayAdd != 1 && ReplayAdd != 2) { // Safety Conditional if user inputs outside number range

                        while (ReplayAdd != 1 && ReplayAdd != 2){ // continues to ask if its not 1 and 2 

                            cout << "\nContinue?\n";
                            cout << "1. Yes\n";
                            cout << "2. No\n";
                            cout << ": ";

                            std::cin >> ReplayAdd;    

                            if (ReplayAdd == 1) { // checks if yes 
                                                         
                                break;

                            } if (ReplayAdd == 2) { // checks if no 
                                
                                break;

                            } if (ReplayAdd < 1 || ReplayAdd > 2) { // if its less than 1 or greater than 2

                                cout << "Enter 1 or 2!" << endl;

                                continue;    

                            } else if (!(std::cin >> ReplayAdd)) { // non number input

                                std::cin.clear();
                                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                                cout << "\nENTER NUMBER!" << endl;

                                continue;

                                // this condition still makes the program bug and repeat
                            }
                        }                

                    } 


                    /*
                    
                    I want program to ask continue question again
                    if input is different from 1 and 2

                    And if input is a non number, then it'll tell user
                    to input a number then ask again

                    */
                

                } while (ReplayAdd == 1);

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