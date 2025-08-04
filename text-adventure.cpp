#include <iostream>
#include <stdlib.h>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()
#include <string>

using namespace std;

int main()
{
    srand(time(0));
    cout << "----------------------------------------------------------" << endl;
    cout << "   Welcome to the \"C++\"-based Text Adventure Program!   " << endl;
    cout << "                Designer: John Cardullo                   " << endl;
    cout << "----------------------------------------------------------" << endl;

    cout << "This program is a simple text adventure game where you can explore a world, interact with objects, and make choices." << endl;
    cout << "You will be prompted to make decisions that will affect the outcome of your adventure." << endl;
    cout << "To start, simply type 'start' and press Enter." << endl;
    
    string input;
    do
    {
        cin >> input;
    } while (input != "start");


    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    if (input == "start") 
    {
        cout << "Great! Let's begin your adventure!" << endl;
        // Here you can add more game logic, such as introducing the player to the world, objects, and choices.
        cout << "You find yourself in a mysterious forest. There are paths leading north, south, and east." << endl;
        cout << "What would you like to do? Type 'north', 'south', or 'east' to choose a direction." << endl;
        do
        {
            cin >> input;
        } while (input != "north" && input != "south" && input != "east");

        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        if (input == "north") 
        {
            cout << "You head north and discover a hidden cave filled with treasures!" << endl;
            cout << "There appears to be a platoon of raiders guarding the treasures." << endl;
            cout << "Do you want to fight them or sneak past them? Type 'fight' or 'sneak'." << endl;
            do
            {
                cin >> input;
            } while (input != "fight" && input != "sneak");
            #ifdef _WIN32
                system("cls");
            #else
                system("clear");
            #endif
            if (input == "fight") 
            {
                int outcome = rand() % 2;
                if (outcome == 1)
                {
                    cout << "You bravely fight the raiders and emerge victorious! You claim the treasures as your own." << endl;
                }
                else 
                {
                    cout << "You fought valiantly, but the raiders were too strong. They slayed you where you stood, and stripped your corpse of its valuables..." << endl;
                    cout << "Game Over. Better luck next time!" << endl;
                    return 0; // End the game if the player loses
                }
            } 
            else if (input == "sneak") 
            {
                int outcome = rand() % 2;
                if (outcome == 1)
                {
                    cout << "You successfully sneak past the raiders and take some treasures without a fight." << endl;
                }
                else 
                {
                    cout << "You tried to sneak past the raiders, but they caught you! They made you their prisoner, and you eventually abandoned you inside the cave." << endl;
                    cout << "Game Over. Better luck next time!" << endl;
                    return 0; // End the game if the player fails to sneak
                }
            } 
            else 
            {
                cout << "That's not a valid choice. Please try again." << endl;
            }
        } 
        else if (input == "south") 
        {
            cout << "You walk south and encounter a friendly village where you can rest." << endl;
            cout << "There is a sign that points to 3 locations: 'Inn', 'Market', and 'Blacksmith'." << endl;
            cout << "Where would you like to go? Type 'Inn', 'Market', or 'Blacksmith'." << endl;
            do
            {
                cin >> input;
            } while (input != "Inn" && input != "Market" && input != "Blacksmith");
            #ifdef _WIN32
                system("cls");
            #else
                system("clear");
            #endif
            if (input == "Inn") 
            {
                cout << "You enter the Inn and find a warm bed to rest. You regain your strength." << endl;
            } 
            else if (input == "Market") 
            {
                cout << "You visit the Market and buy some supplies for your journey." << endl;
                cout << "!!! +1 Health Potion !!!" << endl;
                cout << "You feel more prepared for the challenges ahead." << endl;
            } 
            else if (input == "Blacksmith") 
            {
                cout << "You meet the Blacksmith who offers to upgrade your weapon for a small fee." << endl;
                cout << "Do you want to upgrade your weapon? Type 'yes' or 'no'." << endl;
                do
                {
                    cin >> input;
                } while (input != "yes" && input != "no");
                #ifdef _WIN32
                    system("cls");
                #else
                    system("clear");
                #endif
                if (input == "yes") 
                {
                    cout << "Your weapon has been upgraded! You feel more powerful now." << endl;
                } 
                else 
                {
                    cout << "You decided not to upgrade your weapon. Maybe next time!" << endl;
                }
            } 
            else 
            {
                cout << "That's not a valid location. Please try again." << endl;
            }
        } 
        else if (input == "east") 
        {
            cout << "You venture east and find a river that leads to a beautiful waterfall." << endl;
        } 
        else 
        {
            cout << "That's not a valid direction. Please try again." << endl;
        }
        
    } 
    else 
    {
        cout << "It seems you didn't type 'start'. Please try again." << endl;
    }
}