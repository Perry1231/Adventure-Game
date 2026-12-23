#include "Header.h"
#include <iostream>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

// This file is for tavern games

void HowToPlayRollDiceFunction()
{
    std::cout << CYAN << "\n==============================================\n" << RESET;
    std::cout << BOLD << "          HOW TO PLAY: DICE ROLL              \n" << RESET;
    std::cout << CYAN << "==============================================\n" << RESET;

    std::cout << BOLD << "\n[ OBJECTIVE ]\n" << RESET;
    std::cout << "Roll a 10-sided die (d10) twice and beat—or match—\n";
    std::cout << "your opening roll to earn Gold.\n\n";

    std::cout << BOLD << "[ STEP-BY-STEP ]\n" << RESET;
    std::cout << "  1. " << CYAN << "First Roll:" << RESET << "  This sets the target number to beat (1-10).\n";
    std::cout << "  2. " << CYAN << "Second Roll:" << RESET << " Your attempt to match or surpass the target.\n\n";

    std::cout << BOLD << "[ OUTCOMES ]\n" << RESET;
    std::cout << "  * " << GREEN << "WIN:" << RESET << "  Second roll is " << GREEN << "HIGHER or EQUAL" << RESET << " to the first.\n";
    std::cout << "          Reward: " << YELLOW << "+10 Gold\n" << RESET;
    std::cout << "  * " << RED << "LOSE:" << RESET << " Second roll is " << RED << "LOWER" << RESET << " than the first.\n";
    std::cout << "          Reward: 0 Gold\n\n";

    std::cout << BOLD << "[ EXAMPLE ]\n" << RESET;
    std::cout << "  Roll 1: " << YELLOW << "[ 6 ]" << RESET << "  |  Roll 2: " << YELLOW << "[ 8 ]" << RESET << "  -> " << GREEN << "WIN (+10 Gold!)\n" << RESET;
    std::cout << "  Roll 1: " << YELLOW << "[ 5 ]" << RESET << "  |  Roll 2: " << YELLOW << "[ 5 ]" << RESET << "  -> " << GREEN << "WIN (+10 Gold!)\n" << RESET;
    std::cout << "  Roll 1: " << YELLOW << "[ 9 ]" << RESET << "  |  Roll 2: " << YELLOW << "[ 4 ]" << RESET << "  -> " << RED << "LOSE (No Gold)\n" << RESET;

    std::cout << CYAN << "\n==============================================\n" << RESET;
    std::cout << "Press " << BOLD << "[Enter]" << RESET << " to return to the menu...";
    
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get(); 
    std::cout << "\n";
}
void DiceRoll(Character& hero)
{
    int choice;
    do {
        std::cout << CYAN << "\n========================================\n" << RESET;
        std::cout << BOLD << "           TAVERN: DICE ROLL            \n" << RESET;
        std::cout << CYAN << "========================================\n" << RESET;
        std::cout << "Current Gold: " << YELLOW << hero.GetGold() << RESET << "\n";
        std::cout << "----------------------------------------\n";
        std::cout << "  " << BOLD << "1." << RESET << " Play game\n";
        std::cout << "  " << BOLD << "2." << RESET << " How to play\n";
        std::cout << "  " << BOLD << "3." << RESET << " Quit\n";
        std::cout << "----------------------------------------\n";
        std::cout << "Your choice: ";
        choice = ChoiceFunction<int>();

        switch (choice)
        {
            case 1: {
                std::cout << "\nYou sit near strangers to play Dice Roll...\n";
                
                int roll1 = rand() % 10 + 1;
                std::cout << " > First roll:  " << BOLD << CYAN << roll1 << RESET << "\n";

                int roll2 = rand() % 10 + 1;
                std::cout << " > Second roll: " << BOLD << CYAN << roll2 << RESET << "\n\n";

                if (roll1 <= roll2) {
                    hero.SetGold(hero.GetGold() + 10);
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " Second roll matched or beat the first!\n";
                    std::cout << YELLOW << "[REWARD]: +10 Gold (Total: " << hero.GetGold() << ")\n" << RESET;
                } else {
                    std::cout << RED << "[DEFEAT]" << RESET << " Second roll was lower. Better luck next time!\n";
                }
                break;
            }
            case 2:
                HowToPlayRollDiceFunction();
                break;

            case 3:
                std::cout << "\nYou leave the dice table.\n";
                return;

            default:
                std::cout << RED << "\n[!] Invalid choice. Please enter 1, 2, or 3.\n" << RESET;
                break;
        }
    } while (choice != 3);
}

void MusicChallenge(Character& hero)
{
    std::cout << CYAN << "\n========================================\n" << RESET;
    std::cout << BOLD << "         TAVERN: MUSIC CHALLENGE        \n" << RESET;
    std::cout << CYAN << "========================================\n" << RESET;
    std::cout << "You step up to entertain the tavern patrons.\n";
    std::cout << "----------------------------------------\n";
    std::cout << "  " << BOLD << "1." << RESET << " Singing Contest         " << BLUE << "(Req: Lvl > 1, Agi > 10)\n" << RESET;
    std::cout << "  " << BOLD << "2." << RESET << " Instrumental Performance" << BLUE << "(Req: Lvl > 1, Int > 10)\n" << RESET;
    std::cout << "  " << BOLD << "3." << RESET << " Dance Off               " << BLUE << "(Req: Lvl > 1, Agi > 10)\n" << RESET;
    std::cout << "----------------------------------------\n";
    std::cout << "Your choice: ";

    int musicChoice = ChoiceFunction<int>();
    std::cout << "\n";

    switch (musicChoice) {
        case 1:
            std::cout << "You clear your throat and begin singing...\n";
            if (hero.GetLevel() > 1.0 && hero.GetAgility() > 10) {
                std::cout << GREEN << BOLD << "[SUCCESS!]" << RESET << " You impress the crowd with your voice!\n";
                hero.SetLevel(hero.GetLevel() + 0.05);
                hero.SetGold(hero.GetGold() + 15);
                std::cout << YELLOW << "[REWARD]: +15 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
            } else {
                std::cout << RED << "[FAILED]" << RESET << " The crowd boos. Your singing needs work.\n";
            }
            break;

        case 2:
            std::cout << "You pick up an instrument and start playing...\n";
            if (hero.GetLevel() > 1.0 && hero.GetIntelligence() > 10) {
                std::cout << GREEN << BOLD << "[SUCCESS!]" << RESET << " Your performance captivates the audience!\n";
                hero.SetLevel(hero.GetLevel() + 0.05);
                hero.SetGold(hero.GetGold() + 20);
                std::cout << YELLOW << "[REWARD]: +20 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
            } else {
                std::cout << RED << "[FAILED]" << RESET << " You miss several notes. The crowd loses interest.\n";
            }
            break;

        case 3:
            std::cout << "You jump onto the floor for a dance-off...\n";
            if (hero.GetLevel() > 1.0 && hero.GetAgility() > 10) {
                std::cout << GREEN << BOLD << "[SUCCESS!]" << RESET << " Your footwork amazes the tavern patrons!\n";
                hero.SetLevel(hero.GetLevel() + 0.05);
                hero.SetGold(hero.GetGold() + 25);
                std::cout << YELLOW << "[REWARD]: +25 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
            } else {
                std::cout << RED << "[FAILED]" << RESET << " You trip over your own feet. Embarrassing!\n";
            }
            break;

        default:
            std::cout << RED << "[!] Invalid choice. You step off the stage.\n" << RESET;
            break;
    }
    std::cout << CYAN << "========================================\n\n" << RESET;
}

void FistFight(Character& hero)
{
    std::cout << CYAN << "\n========================================\n" << RESET;
    std::cout << BOLD << "           TAVERN: FIST FIGHT           \n" << RESET;
    std::cout << CYAN << "========================================\n" << RESET;
    std::cout << "Patrons form a circle for a bare-knuckle brawl.\n";
    std::cout << "----------------------------------------\n";
    std::cout << "  " << BOLD << "1." << RESET << " Enter the ring\n";
    std::cout << "  " << BOLD << "2." << RESET << " Leave the game\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Your choice: ";

    int actionChoice = ChoiceFunction<int>();

    if (actionChoice == 1)
    {
        std::cout << "\nChoose your opponent:\n";
        std::cout << "  " << BOLD << "1." << RESET << " Weak Opponent    " << BLUE << "(Req: Str > 10)\n" << RESET;
        std::cout << "  " << BOLD << "2." << RESET << " Average Opponent " << BLUE << "(Req: Str > 15)\n" << RESET;
        std::cout << "  " << BOLD << "3." << RESET << " Strong Opponent  " << BLUE << "(Req: Str > 20)\n" << RESET;
        std::cout << "----------------------------------------\n";
        std::cout << "Your choice: ";

        int opponentChoice = ChoiceFunction<int>();
        std::cout << "\n";

        switch (opponentChoice) {
            case 1:
                std::cout << "You square up against a weak opponent...\n";
                if (hero.GetStrength() > 10) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " You easily knock him down!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 10);
                    std::cout << YELLOW << "[REWARD]: +10 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    hero.SetHealth(hero.GetHealth() - 5);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " He lands a lucky punch! " << RED << "(-5 HP)\n" << RESET;
                }
                break;

            case 2:
                std::cout << "You trade blows with an average brawler...\n";
                if (hero.GetStrength() > 15) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " A solid right hook wins the match!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 15);
                    std::cout << YELLOW << "[REWARD]: +15 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    hero.SetHealth(hero.GetHealth() - 10);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " He overpowers you! " << RED << "(-10 HP)\n" << RESET;
                }
                break;

            case 3:
                std::cout << "You face the tavern's toughest heavyweight...\n";
                if (hero.GetStrength() > 20) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " The crowd roars as the giant falls!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 20);
                    std::cout << YELLOW << "[REWARD]: +20 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    hero.SetHealth(hero.GetHealth() - 15);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " He beats you badly! " << RED << "(-15 HP)\n" << RESET;
                }
                break;

            default:
                std::cout << RED << "[!] Invalid choice. You back out of the ring.\n" << RESET;
                break;
        }
    }
    else if (actionChoice == 2) {
        std::cout << "\nYou step away from the fight.\n";
        return;
    }
    else {
        std::cout << RED << "\n[!] Invalid choice. You leave the fist fight.\n" << RESET;
        return;
    }
    std::cout << CYAN << "========================================\n\n" << RESET;
}

void DrinkingContest(Character& hero, GameHard& levelDificulty)
{
    std::cout << CYAN << "\n========================================\n" << RESET;
    std::cout << BOLD << "        TAVERN: DRINKING CONTEST        \n" << RESET;
    std::cout << CYAN << "========================================\n" << RESET;
    std::cout << "Mugs of strong ale are lined up on the bar.\n";
    std::cout << "----------------------------------------\n";
    std::cout << "  " << BOLD << "1." << RESET << " Join the contest\n";
    std::cout << "  " << BOLD << "2." << RESET << " Leave the game\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Your choice: ";

    int actionChoice = ChoiceFunction<int>();

    if (actionChoice == 1)
    {
        std::cout << "\nChoose a drinking opponent:\n";
        std::cout << "  " << BOLD << "1." << RESET << " Light Drinker   " << BLUE << "(Req: Lvl > 1, Agi > 10)\n" << RESET;
        std::cout << "  " << BOLD << "2." << RESET << " Average Drinker " << BLUE << "(Req: Lvl > 1, Agi > 10)\n" << RESET;
        std::cout << "  " << BOLD << "3." << RESET << " Heavy Drinker   " << BLUE << "(Req: Lvl > 1, Agi > 10)\n" << RESET;
        std::cout << "----------------------------------------\n";
        std::cout << "Your choice: ";

        int opponentChoice = ChoiceFunction<int>();
        std::cout << "\n";

        switch (opponentChoice)
        {
            case 1:
                std::cout << "You raise your mug against a light drinker...\n";
                if (hero.GetLevel() > 1.0 && hero.GetAgility() > 10) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " You outdrink him effortlessly!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 10);
                    std::cout << YELLOW << "[REWARD]: +10 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    int dmg = 2 * levelDificulty.GetDifficultyLevel();
                    hero.SetHealth(hero.GetHealth() - dmg);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " The ale hits you hard! " << RED << "(-" << dmg << " HP)\n" << RESET;
                }
                break;

            case 2:
                std::cout << "You go mug-for-mug with an average drinker...\n";
                if (hero.GetLevel() > 1.0 && hero.GetAgility() > 10) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " Your opponent passes out on the table!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 15);
                    std::cout << YELLOW << "[REWARD]: +15 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    int dmg = 5 * levelDificulty.GetDifficultyLevel();
                    hero.SetHealth(hero.GetHealth() - dmg);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " The room starts spinning! " << RED << "(-" << dmg << " HP)\n" << RESET;
                }
                break;

            case 3:
                std::cout << "You challenge a seasoned heavy drinker...\n";
                if (hero.GetLevel() > 1.0 && hero.GetAgility() > 10) {
                    std::cout << GREEN << BOLD << "[VICTORY!]" << RESET << " Unbelievable! You drink him under the table!\n";
                    hero.SetLevel(hero.GetLevel() + 0.05);
                    hero.SetGold(hero.GetGold() + 20);
                    std::cout << YELLOW << "[REWARD]: +20 Gold (Total: " << hero.GetGold() << ") | +0.05 XP\n" << RESET;
                } else {
                    int dmg = 6 * levelDificulty.GetDifficultyLevel();
                    hero.SetHealth(hero.GetHealth() - dmg);
                    std::cout << RED << BOLD << "[DEFEAT]" << RESET << " You collapse from the strong brew! " << RED << "(-" << dmg << " HP)\n" << RESET;
                }
                break;

            default:
                std::cout << RED << "[!] Invalid choice. You leave the bar.\n" << RESET;
                break;
        }
    }
    else if (actionChoice == 2) {
        std::cout << "\nYou decide to stay sober and leave.\n";
        return;
    }
    else {
        std::cout << RED << "\n[!] Invalid choice. You leave the drinking contest.\n" << RESET;
        return;
    }
    std::cout << CYAN << "========================================\n\n" << RESET;
}

void CardDraw(Character& hero)
{
    std::cout << CYAN << "\n========================================\n" << RESET;
    std::cout << BOLD << "         TAVERN: CARD DRAW GAME         \n" << RESET;
    std::cout << CYAN << "========================================\n" << RESET;
    std::cout << "You sit at a table with local patrons.\n";
    std::cout << "Goal: Get total card weight " << GREEN << "<= 21" << RESET << ".\n";
    std::cout << "----------------------------------------\n";
    std::cout << "  " << BOLD << "1." << RESET << " Play the card game\n";
    std::cout << "  " << BOLD << "2." << RESET << " Leave the game\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Your choice: ";

    int actionChoice = ChoiceFunction<int>();
    int randomCardWeight = rand() % 11 + 1;

    if (actionChoice == 1)
    {
        std::cout << "\nYour Gold: " << YELLOW << hero.GetGold() << RESET << "\n";
        std::cout << "How much gold are you willing to bet? ";
        int betAmount = ChoiceFunction<int>();

        if (betAmount <= 0) {
            std::cout << RED << "\n[!] Bet must be greater than 0.\n" << RESET;
            return;
        }
        if (betAmount > hero.GetGold()) {
            std::cout << RED << "\n[!] You don't have enough gold for that bet!\n" << RESET;
            return;
        }

        std::cout << YELLOW << "\n[BET PLACED]: " << betAmount << " gold.\n" << RESET;
        std::cout << "----------------------------------------\n";
        std::cout << "You draw the first card from the deck...\n";
        std::cout << " > First card weight: " << BOLD << CYAN << randomCardWeight << RESET << "\n\n";

        std::cout << "What do you want to do next?\n";
        std::cout << "  " << BOLD << "1." << RESET << " Keep the card & draw 3 more\n";
        std::cout << "  " << BOLD << "2." << RESET << " Discard and fold (keep bet)\n";
        std::cout << "Your choice: ";

        int actionChoice2 = ChoiceFunction<int>();

        switch (actionChoice2) {
            case 1: {
                std::cout << "\nDrawing 3 bonus cards...\n";
                int sum = 0;

                for (int i = 0; i < 3; i++) {
                    int newCardWeight = rand() % 11 + 1;
                    sum += newCardWeight;
                    std::cout << " > Bonus card #" << (i + 1) << ": " << CYAN << newCardWeight << RESET << "\n";
                }

                std::cout << "----------------------------------------\n";
                std::cout << "Sum of 3 bonus cards: " << BOLD << sum << RESET << "\n";

                if (sum > 21) {
                    std::cout << RED << BOLD << "\n[BUST!]" << RESET << " Bonus cards exceeded 21.\n";
                    std::cout << RED << "You lost your bet of " << betAmount << " gold.\n" << RESET;
                    hero.SetGold(hero.GetGold() - betAmount);
                }
                else {
                    std::cout << "\nRisk adding your first card (" << CYAN << randomCardWeight << RESET << ")?\n";
                    std::cout << "  " << BOLD << "1." << RESET << " Reveal all cards (Total: " << sum << " + " << randomCardWeight << ")\n";
                    std::cout << "  " << BOLD << "2." << RESET << " Fold and forfeit bet\n";
                    std::cout << "Your choice: ";

                    int finalChoice = ChoiceFunction<int>();

                    if (finalChoice == 1) {
                        int totalSum = sum + randomCardWeight;
                        std::cout << "\nTotal card combination: " << BOLD << totalSum << RESET << "\n";

                        if (totalSum <= 21) {
                            std::cout << GREEN << BOLD << "\n[VICTORY!]" << RESET << " You stayed within 21!\n";
                            hero.SetGold(hero.GetGold() + betAmount);
                            std::cout << YELLOW << "[REWARD]: +" << betAmount << " Gold (Total: " << hero.GetGold() << ")\n" << RESET;
                        } else {
                            int penalty = static_cast<int>(betAmount * 1.5);
                            std::cout << RED << BOLD << "\n[BUST!]" << RESET << " Total (" << totalSum << ") is over 21!\n";
                            std::cout << RED << "[PENALTY]: -" << penalty << " Gold.\n" << RESET;
                            hero.SetGold(hero.GetGold() - penalty);
                        }
                    }
                    else if (finalChoice == 2) {
                        std::cout << RED << "\nYou folded and lost your " << betAmount << " gold bet.\n" << RESET;
                        hero.SetGold(hero.GetGold() - betAmount);
                    }
                    else {
                        std::cout << RED << "\n[!] Invalid choice. Hand forfeited.\n" << RESET;
                    }
                }
                break;
            }
            case 2:
                std::cout << "\nYou played it safe, discarded the card, and kept your gold.\n";
                break;

            default:
                std::cout << RED << "\n[!] Invalid choice. You walk away from the table.\n" << RESET;
                break;
        }
    }
    else if (actionChoice == 2) {
        std::cout << "\nYou decide not to play and leave the table.\n";
        return;
    }
    else {
        std::cout << RED << "\n[!] Invalid input. You walk away.\n" << RESET;
        return;
    }

    std::cout << CYAN << "========================================\n\n" << RESET;
}