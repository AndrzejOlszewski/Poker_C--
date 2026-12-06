#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {

    srand(time(0));

    int choice;
    int chips = 0;

    std::cout << "What Buy in for Poker would you like to play with 1(100 000 GBD) 2(1 000 000) 3(10 000 000)" << std::endl;

    std::cin >> choice;
    if (choice == 1)
    {
        chips = 100000;
    }
    else if (choice == 2)
    {
        chips = 1000000;
    }
    else if (choice == 3)
    {
        chips = 10000000;
    }
    else {
        std::cout << "Please select one of following options from 1 to 3" << std::endl;
    } 
    
    bool playing = true;

    while (playing)
    {
        int bet;

        std::cout << "\n Current chips: " << chips << " GBP" << std::endl;

        std::cout << "How much do you want to bet" << std::endl;
        std::cin >> bet;

        int YourCard = (rand() % 13) + 1;
        int DealerCard = (rand() % 13) + 1;

        std::cout << "You drew " << YourCard << " | Dealer drew: " <<  DealerCard << std::endl;

        if (YourCard > DealerCard)
        {
            std::cout << "You win the game" << std::endl;
            chips = chips + bet;
        }

        else if (DealerCard > YourCard)
        {
            std::cout << "You lose the game" << std::endl;
            chips = chips - bet;
        }

        else {
            std::cout << "Tie nobody wins" << std::endl;
        }

        if (chips <= 0)
        {
            std::cout << "You ran out of chips sorry!" << std::endl;
            playing = false;


        }
        else {
            std::cout << "Play again (1) or cash out (0)?" << std::endl;
            std::cin >> choice;
            if (choice == 0)
            {
                playing = false;
            }
            
        }
        
        
        

    }
    std::cout << "Game Over! Final Chips: " << chips << " GBP" << std::endl;
    
    
    
    

    



    return 0;
}