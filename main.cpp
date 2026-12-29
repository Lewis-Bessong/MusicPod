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

    // Conditional + Loop code struc 
    do {

        Home.HomePage();

        if (Home.userinput == 1) { // the if section of the conditional works only if inside the add() it has normal cin instead of get line

            
            do { // first aks user to add music, then ask them if they want to continue adding, then checks if user said yes(1)

                Music.Add();

                cout << "\nContinue?\n";
                cout << "1. Yes\n";
                cout << "2. No\n";
                cout << ": ";

                std::cin >> ReplayAdd;


                // want to use a safety conditional if user input something other than 1 or 2 
                if (ReplayAdd =! 1 && ReplayAdd =! 2) {};

            } while (ReplayAdd == 1); // what happens if they put 3 or 4?
      

        } else {

            cout << "Coming Soon" << endl;

            break;
        }

    } while (true);
    

    cout << "You are out of the loop." <<endl;
     

    return 0;
}