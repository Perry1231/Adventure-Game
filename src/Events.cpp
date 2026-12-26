#include "Header.h"
#include <string>
#include <iostream>
#include <cstdlib>
#include <thread>
#include <chrono>
#include <limits>

// Additional events for game
enum EventType {
    TOXIC_RAIN = 0,
    RAIN = 1,
    VOLCANIC_ERUPTION = 2,
    FLASH_FLOOD = 3,
    MUDSLIDE = 4,
    HUMID_HOT = 5,
    CONSTRICTOR_VINES = 6,
    QUICK_FREEZING_GLAD = 7,
    WILL_WISP_ATTRACTION = 8,
    POLLEN_HALLUCINATIONS = 9,
    ENEMY_PATROL = 10,
    MONSTER_AMBUSH = 11,
    CUNNING_SCAVENGERS = 12,
    STAGED_ACCIDENT = 13,
    FALSE_HOSPITABLE_HOST = 14,
    THE_PROPHETIC_BEGGAR = 15,
    THE_SHADOWING_KID = 16,
    EXTORTION = 17,
    THE_TURNCOAT_GUIDE = 18,
    POACHER_TRAP_TRIGGER = 19,
    FAKE_DISTRESS_CALL = 20,
    MONEY_FIND = 21,
    GOOD_STRANGER = 22,
    GOOD_WEATHER = 23,
    GOOD_REST = 24,
    TAVERN = 25,
    HOSTEL = 26,
    CASTLE = 27,
    DUNGEON = 28,
    CAVE = 29,
    FOREST = 30,
    DESERT = 31,
    VILLAGE = 32,
    BASTION = 33,
    TOWERPLACE = 34,
    SIMPLE_HOUSE = 35,
    GOOD_PLACE = 36,
    FISHING_CHALLENGE = 37,
    ARCHERY_CONTEST = 38,
    STRANGE_STONE = 39,
    LOST_CITY = 40,
    EVENT_COUNT = 41
};


void ToxicRain(GameContext& ctx);
void Rain(GameContext& ctx);
void VolcanicEruption(GameContext& ctx);
void FlashFlood(GameContext& ctx);
void Mudslide(GameContext& ctx);
void HumidHot(GameContext& ctx);
void ConstrictorVines(GameContext& ctx);
void QuickFreezingGlad(GameContext& ctx);
void WillWispAttraction(GameContext& ctx);
void PollenHallucinations(GameContext& ctx);
void EnemyPatrol(GameContext& ctx);
void MonsterAmbush(GameContext& ctx);
void CunningScavengers(GameContext& ctx);
void StagedAccident(GameContext& ctx);
void FalseHospitableHost(GameContext& ctx);
void ThePropheticBeggar(GameContext& ctx);
void TheShadowingKid(GameContext& ctx);
void Extortion(GameContext& ctx);
void TheTurncoatGuide(GameContext& ctx);
void PoacherTrapTrigger(GameContext& ctx);
void FakeDistressCall(GameContext& ctx);
void MoneyFind(GameContext& ctx);
void GoodStranger(GameContext& ctx);
void GoodWeather(GameContext& ctx);
void GoodRest(GameContext& ctx);
void Tavern(GameContext& ctx);
void Hostel(GameContext& ctx);
void Castle(GameContext& ctx);
void Dungeon(GameContext& ctx);
void Cave(GameContext& ctx);
void Forest(GameContext& ctx);
void Desert(GameContext& ctx);
void Village(GameContext& ctx);
void Bastion(GameContext& ctx);
void TowerPlace(GameContext& ctx);
void SimpleHouse(GameContext& ctx);
void GoodPlace(GameContext& ctx);
void FishingChallenge(GameContext& ctx);
void ArcheryContest(GameContext& ctx);
void StrangeStone(GameContext& ctx);
void LostCity(GameContext& ctx);
void Tired_Granny_Event(GameContext& ctx);
void Wendigo_Encounter_Event(GameContext& ctx);
void TalkToLocals(GameContext& ctx);
void TalkStrangers(GameContext& ctx);
void BardStory(GameContext& ctx);

void RandomizerEvent(GameContext& ctx)
{
    int eventType = rand() % EVENT_COUNT;
    for (bool duplicate = true; duplicate; ) {
        duplicate = false;
        for (int h : ctx.gameEvent.eventHistory) {
            if (h == eventType) {
                eventType = rand() % EVENT_COUNT;
                duplicate = true;
                break;
            }
        }
    }

    ctx.gameEvent.eventHistory.push_back(eventType);
    if (ctx.gameEvent.eventHistory.size() > 3) {
        ctx.gameEvent.eventHistory.erase(ctx.gameEvent.eventHistory.begin());
    }

    switch (eventType) {
        case TOXIC_RAIN: ToxicRain(ctx); break;
        case RAIN: Rain(ctx); break;
        case VOLCANIC_ERUPTION: VolcanicEruption(ctx); break;
        case FLASH_FLOOD: FlashFlood(ctx); break;
        case MUDSLIDE: Mudslide(ctx); break;
        case HUMID_HOT: HumidHot(ctx); break;
        case CONSTRICTOR_VINES: ConstrictorVines(ctx); break;
        case QUICK_FREEZING_GLAD: QuickFreezingGlad(ctx); break;
        case WILL_WISP_ATTRACTION: WillWispAttraction(ctx); break;
        case POLLEN_HALLUCINATIONS: PollenHallucinations(ctx); break;
        case ENEMY_PATROL: EnemyPatrol(ctx); break;
        case MONSTER_AMBUSH: MonsterAmbush(ctx); break;
        case CUNNING_SCAVENGERS: CunningScavengers(ctx); break;
        case STAGED_ACCIDENT: StagedAccident(ctx); break;
        case FALSE_HOSPITABLE_HOST: FalseHospitableHost(ctx); break;
        case THE_PROPHETIC_BEGGAR: ThePropheticBeggar(ctx); break;
        case THE_SHADOWING_KID: TheShadowingKid(ctx); break;
        case EXTORTION: Extortion(ctx); break;
        case THE_TURNCOAT_GUIDE: TheTurncoatGuide(ctx); break;
        case POACHER_TRAP_TRIGGER: PoacherTrapTrigger(ctx); break;
        case FAKE_DISTRESS_CALL: FakeDistressCall(ctx); break;
        case MONEY_FIND: MoneyFind(ctx); break;
        case GOOD_STRANGER: GoodStranger(ctx); break;
        case GOOD_WEATHER: GoodWeather(ctx); break;
        case GOOD_REST: GoodRest(ctx); break;
        case TAVERN: Tavern(ctx); break;
        case HOSTEL: Hostel(ctx); break;
        case CASTLE: Castle(ctx); break;
        case DUNGEON: Dungeon(ctx); break;
        case CAVE: Cave(ctx); break;
        case FOREST: Forest(ctx); break;
        case DESERT: Desert(ctx); break;
        case VILLAGE: Village(ctx); break;
        case BASTION: Bastion(ctx); break;
        case TOWERPLACE: TowerPlace(ctx); break;
        case SIMPLE_HOUSE: SimpleHouse(ctx); break;
        case GOOD_PLACE: GoodPlace(ctx); break;
        case FISHING_CHALLENGE: FishingChallenge(ctx); break;
        case ARCHERY_CONTEST: ArcheryContest(ctx); break;
        case STRANGE_STONE: StrangeStone(ctx); break;
        case LOST_CITY: LostCity(ctx); break;
        default: std::cout << "Unknown event type!" << std::endl; break;
    }
}

// ANSI Colors for Console
namespace Color {
    inline const std::string RESET     = "\033[0m";
    inline const std::string RED       = "\033[31m";
    inline const std::string GREEN     = "\033[32m";
    inline const std::string YELLOW    = "\033[33m";
    inline const std::string BLUE      = "\033[34m";
    inline const std::string MAGENTA   = "\033[35m";
    inline const std::string CYAN      = "\033[36m";
    inline const std::string BOLD      = "\033[1m";
    inline const std::string DARK_GRAY = "\033[90m";
    inline const std::string WHITE     = "\033[37m";
    inline const std::string GRAY      = "\033[90m";
}

namespace UI {
    // Заголовок локації або події
    inline void PrintHeader(const std::string& title) {
        std::cout << "\n" << Color::CYAN << Color::BOLD << "=== " << title << " ===" << Color::RESET << "\n";
    }

    // Тонкий розділювач
    inline void PrintDivider() {
        std::cout << Color::DARK_GRAY << "----------------------------------------" << Color::RESET << "\n";
    }

    // Повідомлення про нагороду або зміну статів
    inline void PrintReward(const std::string& text) {
        std::cout << Color::GREEN << Color::BOLD << "  [+] " << text << Color::RESET << "\n";
    }

    // Повідомлення про помилку або попередження
    inline void PrintWarning(const std::string& text) {
        std::cout << Color::RED << "  [!] " << text << Color::RESET << "\n";
    }

    // Репліка персонажа з підсвіткою імені
    inline void PrintDialogue(const std::string& speaker, const std::string& text) {
        std::cout << Color::YELLOW << Color::BOLD << speaker << ": " << Color::RESET << "\"" << text << "\"\n";
    }

    // Атмосферний текст із затримкою (ефект друкарської машинки)
    inline void Typewriter(const std::string& text, int delay_ms = 20) {
        for (char c : text) {
            std::cout << c << std::flush;
            std::this_thread::sleep_for(std::chrono::milliseconds(delay_ms));
        }
        std::cout << "\n";
    }
}

void SleepMs(int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}

void PrintEventCard(const std::string& icon, const std::string& title, const std::string& description, const std::string& effectColor = Color::RED) {
    std::cout << "\n" << Color::BOLD << Color::CYAN << "┌──────────────────────────────────────────────┐\n" << Color::RESET;
    std::cout << Color::BOLD << Color::CYAN << "│ " << Color::YELLOW << icon << "  " << title;

    int padding = 43 - static_cast<int>(title.length() + 4);
    if (padding < 1) padding = 1;
    for (int i = 0; i < padding; ++i) std::cout << " ";
    std::cout << Color::CYAN << "│\n" << Color::RESET;

    std::cout << Color::BOLD << Color::CYAN << "├──────────────────────────────────────────────┤\n" << Color::RESET;
    std::cout << Color::CYAN << "│ " << effectColor << description << Color::RESET << "\n";
    std::cout << Color::BOLD << Color::CYAN << "└──────────────────────────────────────────────┘\n" << Color::RESET;

    SleepMs(400);
}

void DamageHero(Character& hero, int amount) {
    hero.SetHealth(hero.GetHealth() - amount);
    std::cout << Color::RED << Color::BOLD << " ⚔  [DAMAGE] "
              << Color::RESET << "-" << amount << " HP  "
              << Color::DARK_GRAY << "(Health: " << Color::GREEN << hero.GetHealth()
              << Color::DARK_GRAY << "/" << hero.GetTotalHealth() << ")" << Color::RESET << "\n";
}

void LoseGold(Character& hero, int amount) {
    hero.SetGold(hero.GetGold() - amount);
    std::cout << Color::YELLOW << Color::BOLD << " 🪙  [LOSS]   "
              << Color::RESET << "-" << amount << " Gold "
              << Color::DARK_GRAY << "(Remaining: " << Color::YELLOW << hero.GetGold()
              << Color::DARK_GRAY << ")" << Color::RESET << "\n";
}

void GainHealth(Character& hero, int amount) {
    hero.SetHealth(hero.GetHealth() + amount);
    std::cout << Color::GREEN << Color::BOLD << "   [ + " << amount << " HP ] "
              << Color::RESET << "Current Health: " << Color::GREEN << hero.GetHealth() << Color::RESET << "\n";
}

void GainGold(Character& hero, int amount) {
    hero.SetGold(hero.GetGold() + amount);
    std::cout << Color::YELLOW << Color::BOLD << "   [ + " << amount << " Gold ] "
              << Color::RESET << "Current Gold: " << Color::YELLOW << hero.GetGold() << Color::RESET << "\n";
}

// ---------------- EVENTS ----------------

void ToxicRain(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() >= 2) {
        PrintEventCard("☣️", "TOXIC RAIN", "Acidic rain burns your skin! Extra damage due to high difficulty.");
        DamageHero(ctx.hero, 10);
    } else {
        PrintEventCard("☣️", "TOXIC RAIN", "Acidic rain burns your skin!");
        DamageHero(ctx.hero, 5);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void Rain(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() >= 2) {
        PrintEventCard("🌧️", "RAIN", "Heavy rain soaks you! Extra damage due to high difficulty.");
        DamageHero(ctx.hero, 5);
    }
    int rainType = rand() % 2;
    if (rainType == 0) {
        PrintEventCard("🌧️", "LIGHT RAIN", "Light rain falls. It is chilly and uncomfortable.", Color::YELLOW);
        DamageHero(ctx.hero, 2);
    } else {
        PrintEventCard("⛈️", "HEAVY RAIN", "Heavy rain pours down! You take damage from exposure.");
        DamageHero(ctx.hero, 5);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void VolcanicEruption(GameContext& ctx) {
    int dmg = (ctx.levelDificulty.GetDifficultyLevel() >= 2) ? 10 : 5;
    if (rand() % 2 == 0) {
        PrintEventCard("🌋", "VOLCANIC ERUPTION", "The ground shakes! You manage to escape safely.", Color::GREEN);
    } else {
        PrintEventCard("🌋", "VOLCANIC ERUPTION", "Hot ash and lava burn you as you run!");
        DamageHero(ctx.hero, dmg);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void FlashFlood(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("🌊", "FLASH FLOOD", "A sudden wave sweeps you away into sharp rocks! Extra damage on high difficulty.");
        DamageHero(ctx.hero, 15);
    } else if (rand() % 2 == 0) {
        PrintEventCard("🌊", "FLASH FLOOD", "Water rises fast, but you climb to high ground safely.", Color::GREEN);
    } else {
        PrintEventCard("🌊", "FLASH FLOOD", "A sudden wave sweeps you away into sharp rocks!");
        DamageHero(ctx.hero, 10);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void Mudslide(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("⛰️", "MUDSLIDE", "A torrent of mud sweeps past you closely! Extra damage on high difficulty.");
        DamageHero(ctx.hero, 10);
    } else if (rand() % 2 == 0) {
        PrintEventCard("⛰️", "MUDSLIDE", "A torrent of mud sweeps past you closely.", Color::GREEN);
    } else {
        PrintEventCard("⛰️", "MUDSLIDE", "You get caught in a dangerous mudslide!");
        DamageHero(ctx.hero, 5);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void HumidHot(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("🏜️", "HUMID & HOT", "All water dried up! Severe heat exhaustion on high difficulty.");
        DamageHero(ctx.hero, 10);
    } else if (rand() % 2 == 0) {
        PrintEventCard("☀️", "HUMID & HOT", "It's humid and hot, but you manage fine.", Color::YELLOW);
    } else {
        PrintEventCard("🏜️", "HUMID & HOT", "All water dried up! You suffer from severe heat exhaustion.");
        DamageHero(ctx.hero, 5);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void ConstrictorVines(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("🌿", "CONSTRICTOR VINES", "Predatory vines squeeze tight around you! Extra damage on high difficulty.");
        DamageHero(ctx.hero, 6);
    } else {
        PrintEventCard("🌿", "CONSTRICTOR VINES", "Predatory vines squeeze tight around you!");
        DamageHero(ctx.hero, 3);
    }
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void QuickFreezingGlad(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("❄️", "QUICK FREEZING GLADE", "The temperature plummets. Frostbite sets in! Extra damage on high difficulty.");
        DamageHero(ctx.hero, 8);
    } else {
        PrintEventCard("❄️", "QUICK FREEZING GLADE", "The temperature plummets. Frostbite sets in!");
        DamageHero(ctx.hero, 4);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void Extortion(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("💰", "EXTORTION", "Local bandits force you to hand over some coin!");
        LoseGold(ctx.hero, 15);
    } else {
        PrintEventCard("💰", "EXTORTION", "Local bandits force you to hand over some coin!");
        LoseGold(ctx.hero, 10);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void PoacherTrapTrigger(GameContext& ctx) {
    if (ctx.levelDificulty.GetDifficultyLevel() == 3) {
        PrintEventCard("🪤", "POACHER TRAP", "Snap! You stepped into a sharp steel trap!");
        DamageHero(ctx.hero, 10);
    } else {
        PrintEventCard("🪤", "POACHER TRAP", "Snap! You stepped into a sharp steel trap!");
        DamageHero(ctx.hero, 6);
    }
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.04);
}

void WillWispAttraction(GameContext& ctx) {
    PrintEventCard("👻", "WILL-O'-WISP", "Mysterious glowing lights attempt to lead you astray.", Color::MAGENTA);
    std::cout << Color::CYAN << "You follow the lights and find a hidden treasure!" << Color::RESET << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);

    if (ctx.hero.GetIntelligence() > 10) {
        std::cout << Color::GREEN << "Your intelligence helps you resist the lure of the lights." << Color::RESET << std::endl;
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
    } else {
        std::cout << Color::YELLOW << "You are momentarily distracted by the lights, but manage to regain your focus." << Color::RESET << std::endl;
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
    }
}

void PollenHallucinations(GameContext& ctx) {
    PrintEventCard("🍄", "POLLEN HALLUCINATIONS", "Strange floral pollen fills the air, distorting your sight.", Color::MAGENTA);
    std::cout << Color::CYAN << "You see visions of fantastical creatures and landscapes." << Color::RESET << std::endl;

    if (ctx.hero.GetIntelligence() > 12) {
        std::cout << Color::GREEN << "Your sharp mind allows you to see through the hallucinations." << Color::RESET << std::endl;
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.03);
    } else if (ctx.hero.GetIntelligence() > 8) {
        std::cout << Color::YELLOW << "You are somewhat affected by the hallucinations, but manage to stay grounded." << Color::RESET << std::endl;
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
        DamageHero(ctx.hero, 3);
    } else {
        std::cout << Color::RED << "The hallucinations overwhelm you, causing confusion and disorientation." << Color::RESET << std::endl;
        DamageHero(ctx.hero, 5);
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
    }

    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
}

void EnemyPatrol(GameContext& ctx) {
    PrintEventCard("⚔️", "ENEMY PATROL", "You spot an armed patrol marching nearby!", Color::YELLOW);
    std::cout << "What will you do? (1: Hide, 2: Confront, 3: Flee)" << std::endl;
    std::cout << "Enter your choice: ";
    int choice = ChoiceFunction();

    if (choice == 1) {
        std::cout << "You hide and avoid detection. You gain some experience." << std::endl;
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
    } else if (choice == 2) {
        std::cout << "You confront the patrol! A skirmish ensues." << std::endl;
        DamageHero(ctx.hero, 8);
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.03);
        ctx.hero.Fight(ctx.enemy);
    } else if (choice == 3) {
        std::cout << "You attempt to flee, but the patrol spots you!" << std::endl;
        DamageHero(ctx.hero, 5);
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
    } else {
        std::cout << "Invalid choice! The patrol notices you and attacks!" << std::endl;
        DamageHero(ctx.hero, 10);
        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
    }
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
}

void MonsterAmbush(GameContext& ctx) {
    PrintEventCard("🐺", "MONSTER AMBUSH", "A wild beast leaps out from the shadows!", Color::RED);
    std::cout << "You are ambushed by a monster! Prepare for battle." << std::endl;
    ctx.enemy.RandomizeStats();
    ctx.hero.Fight(ctx.enemy);
}

void CunningScavengers(GameContext& ctx) {
    PrintEventCard("🦅", "CUNNING SCAVENGERS", "Opportunists are watching your every step...", Color::YELLOW);
}

void StagedAccident(GameContext& ctx) {
    PrintEventCard("🎭", "STAGED ACCIDENT", "A traveler cries for help, but it feels like a trap.", Color::YELLOW);
}

void FalseHospitableHost(GameContext& ctx) {
    PrintEventCard("🏡", "FALSE HOSPITABLE HOST", "Your host offers food, but their smile feels unnatural.", Color::YELLOW);
}

void ThePropheticBeggar(GameContext& ctx) {
    PrintEventCard("🔮", "PROPHETIC BEGGAR", "An old beggar whispers an ominous prophecy.", Color::CYAN);
}

void TheShadowingKid(GameContext& ctx) {
    PrintEventCard("👀", "SHADOWING KID", "A young child stalks you quietly from behind.", Color::CYAN);
}

void TheTurncoatGuide(GameContext& ctx) {
    PrintEventCard("🗺️", "TURNCOAT GUIDE", "Your guide seems to be leading you off course...", Color::YELLOW);
}

void FakeDistressCall(GameContext& ctx) {
    std::cout << "If want to check -- 1 \nIf you want pass --- 2" << std::endl;
    int choice = ChoiceFunction();

    if (choice == 1) {
        std::cout << "Event: Fake Distress Call!\n";
        int event_fake_diss_call = rand() % 4 + 1;

        switch (event_fake_diss_call) {
            case 1:
                std::cout << "It's only your tired imagination" << std::endl;
                ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
                break;
            case 2:
                std::cout << "It's only old granny" << std::endl;
                Tired_Granny_Event(ctx);
                break;
            case 3:
                std::cout << "IT'S WENDIGO RUN !!!" << std::endl;
                Wendigo_Encounter_Event(ctx);
                break;
            case 4:
                std::cout << "You had entered big forest" << std::endl;
                std::cout << "You see a small house" << std::endl;
                break;
        }
    } else if (choice == 2) {
        std::cout << "You walk away safely." << std::endl;
    } else {
        std::cout << "You entered wrong answer !" << std::endl;
    }
}

void MoneyFind(GameContext& ctx) {
    int gold = rand() % 100 + 1;
    std::cout << Color::YELLOW << " 💰 [EVENT] " << Color::RESET << "You stumbled upon a hidden stash!\n";
    GainGold(ctx.hero, gold);
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void GoodStranger(GameContext& ctx) {
    std::cout << Color::CYAN << " 🤝 [EVENT] " << Color::RESET << "A Good Stranger shares a warm meal with you. You feel refreshed!\n";
    GainHealth(ctx.hero, 5);
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void GoodWeather(GameContext& ctx) {
    std::cout << Color::CYAN << " ☀️  [EVENT] " << Color::RESET << "Good Weather! The clear skies rejuvenate your spirit.\n";
    GainHealth(ctx.hero, 5);
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.03);
}

void GoodRest(GameContext& ctx) {
    int health = rand() % 20 + 10;
    std::cout << Color::GREEN << " ⛺ [EVENT] " << Color::RESET << "You found a safe, cozy place to rest.\n";
    GainHealth(ctx.hero, health);
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
}

void Tavern(GameContext& ctx) {
    std::cout << "You enter a cozy tavern. The smell of food and ale fills the air." << std::endl;
    std::cout << "You can rest here and regain some health." << std::endl;
    std::cout << "Or you can talk to the locals and gather information about your next adventure." << std::endl;
    std::cout << "You can also play a game of chance with the tavern patrons." << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero , nullptr);

    std::cout << "What would you like to do?" << std::endl;
    std::cout << "1. Rest and regain health" << std::endl;
    std::cout << "2. Talk to the locals" << std::endl;
    std::cout << "3. Play a game of chance" << std::endl;
    std::cout << "4. Leave the tavern" << std::endl;

    int choice = ChoiceFunction();
    int gameChoice = 0;
    int gameChoice2 = 0;

    switch (choice) {
        case 1:
            std::cout << "You rest and regain some health." << std::endl;
            ctx.hero.SetHealth(ctx.hero.GetHealth() + 20);
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.04);
            break;
        case 2:
            TalkToLocals(ctx);
            break;
        case 3:
            std::cout << "You play a game of chance with the tavern patrons." << std::endl;
            std::cout << "Choose a game to play:\n1. Dice Roll\n2. Card Draw\n3. Coin Flip\n";
            gameChoice = ChoiceFunction();
            switch (gameChoice) {
                case 1:
                    std::cout << "You choose to play Dice Roll." << std::endl;
                    std::cout << "1. Roll the dice\n2. Leave the game\nEnter your choice: ";
                    gameChoice2 = ChoiceFunction();
                    if (gameChoice2 == 1) {
                        std::cout << "Rolling the dice..." << std::endl;
                        DiceRoll(ctx.hero);
                    } else {
                        std::cout << "You leave the game." << std::endl;
                    }
                    break;
                case 2:
                    std::cout << "You choose to play Card Draw." << std::endl;
                    CardDraw(ctx.hero);
                    break;
                case 3:
                    std::cout << "You choose to play Coin Flip." << std::endl;
                    break;
                default:
                    std::cout << "Invalid choice. Try again." << std::endl;
                    std::cin.clear();
                    return;
            }
            break;
        case 4:
            std::cout << "You leave the tavern and continue your adventure." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. You leave the tavern." << std::endl;
            break;
    }

    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Hostel(GameContext& ctx) {
    std::cout << Color::CYAN << Color::BOLD << "\n 🏨 [LOCATION] "
              << Color::RESET << "The Dusty Lantern Hostel\n";
    std::cout << Color::DARK_GRAY << "----------------------------------------\n" << Color::RESET;
    std::cout << " You step into a warm, dimly lit room. The air smells of woodsmoke and stale ale.\n";
    std::cout << " A weary innkeeper nods from behind the counter, and travelers murmur in corners.\n\n";
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);

    std::cout << Color::BOLD << " What would you like to do?\n" << Color::RESET;
    std::cout << "  " << Color::YELLOW << "1." << Color::RESET << " Rent a room to rest and recover health\n";
    std::cout << "  " << Color::YELLOW << "2." << Color::RESET << " Approach the travelers to chat and gather rumors\n";
    std::cout << "  " << Color::YELLOW << "3." << Color::RESET << " Leave the hostel and head back out\n";
    std::cout << Color::DARK_GRAY << "----------------------------------------\n" << Color::RESET;

    std::cout << Color::BOLD << " Choice > " << Color::RESET;
    int choice = ChoiceFunction();
    std::cout << "\n";

    switch (choice) {
        case 1:
            std::cout << Color::GREEN << " ⛺ [REST] " << Color::RESET << "You secure a quiet cot for the night.\n";
            GainHealth(ctx.hero, 15);
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            break;
        case 2: {
            std::cout << Color::MAGENTA << " 🗣️  [RUMORS] " << Color::RESET << "You sit by the hearth and strike up a conversation...\n";
            std::cout << Color::DARK_GRAY << "----------------------------------------\n" << Color::RESET;
            std::cout << "  " << Color::YELLOW << "1." << Color::RESET << " Ask about hidden treasures\n";
            std::cout << "  " << Color::YELLOW << "2." << Color::RESET << " Ask what is going on in these lands\n";
            std::cout << "  " << Color::YELLOW << "3." << Color::RESET << " Ask where you can find work\n";
            std::cout << "  " << Color::YELLOW << "4." << Color::RESET << " Order a round of drinks for everyone ($10 Gold)\n";
            std::cout << Color::DARK_GRAY << "----------------------------------------\n" << Color::RESET;

            std::cout << Color::BOLD << " Dialogue Choice > " << Color::RESET;
            int subChoice = ChoiceFunction();
            std::cout << "\n";

            switch (subChoice) {
                case 1:
                    std::cout << Color::CYAN << " 🗺️  " << Color::RESET << "\"Old legends say a stash is buried deep within the eastern caves...\"\n";
                    break;
                case 2:
                    std::cout << Color::CYAN << " 📜 " << Color::RESET << "\"Monsters have been growing bolder by the day. Nobody feels safe anymore.\"\n";
                    break;
                case 3:
                    std::cout << Color::CYAN << " 💰 " << Color::RESET << "\"The local militia is always paying heads for goblin teeth. Check the board outside.\"\n";
                    break;
                case 4:
                    if (ctx.hero.GetGold() >= 10) {
                        LoseGold(ctx.hero, 10);
                        std::cout << Color::GREEN << " ✨ " << Color::RESET << "The tavern cheers! Everyone raises a glass to your generosity.\n";
                        ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
                    } else {
                        std::cout << Color::RED << " ❌ " << Color::RESET << "You check your pockets... you don't have enough gold to buy drinks!\n";
                    }
                    break;
                default:
                    std::cout << Color::DARK_GRAY << " The travelers grow silent, ignoring your rambling.\n" << Color::RESET;
                    break;
            }
            break;
        }
        case 3:
            std::cout << Color::DARK_GRAY << " 🚪 [LEAVE] " << Color::RESET << " You step back out into the open world.\n";
            break;
        default:
            std::cout << Color::RED << " ⚠️  [NOTICE] " << Color::RESET << "Indecisive, you are gently nudged out the front door.\n";
            break;
    }

    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Castle(GameContext& ctx) {
    std::cout << "You enter a grand castle. The halls are adorned with tapestries and the air smells of incense." << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    std::cout << "Select what you want to do: " << std::endl;
    std::cout << "1. Rest in the royal chambers" << std::endl;
    std::cout << "2. Search for hidden treasures" << std::endl;
    std::cout << "3. Look around for quests or tasks" << std::endl;
    std::cout << "4. Leave the castle" << std::endl;
    int choice = ChoiceFunction();

    switch (choice) {
        case 1:
            std::cout << "You rest in the royal chambers and regain some health." << std::endl;
            ctx.hero.SetHealth(ctx.hero.GetHealth() + 30);
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
            break;
        case 2: {
            int randomResult = rand() % 2;
            int randGold = rand() % 100 + 1;
            if (randomResult == 0) {
                std::cout << "You find a hidden treasure chest filled with gold!" << std::endl;
                ctx.hero.SetGold(ctx.hero.GetGold() + randGold);
            } else {
                std::cout << "You search the castle but find no treasures." << std::endl;
            }
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
            break;
        }
        case 3: {
            std::cout << "You look around for quests." << std::endl;
            int questResult = rand() % 2;
            if (questResult == 0) {
                std::cout << "You find a quest to help the castle guard with a problem." << std::endl;
                Quest quest;
            } else {
                std::cout << "You look around but find no quests." << std::endl;
            }
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
            break;
        }
        case 4:
            std::cout << "You leave the castle and continue your adventure." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. You leave the castle." << std::endl;
            break;
    }

    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Dungeon(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Cave(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Forest(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Desert(GameContext& ctx) {
    // TODO: додай логіку події
}

void Village(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void Bastion(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void TowerPlace(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void SimpleHouse(GameContext& ctx) {
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
}

void GoodPlace(GameContext& ctx) {
    std::cout << "You enter a peaceful place. The atmosphere is calm and serene." << std::endl;
    std::cout << "You can rest here and regain some health." << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
    ctx.hero.SetHealth(ctx.hero.GetHealth() + 7);
}

void FishingChallenge(GameContext& ctx) {
    std::cout << "You participate in a fishing challenge with the locals." << std::endl;
    std::cout << "1. Try to catch the biggest fish\n2. Try to catch the rarest fish\n3. Leave the fishing challenge\n";
    std::cout << "Enter your choice: ";
    int choice = ChoiceFunction();

    switch (choice) {
        case 1: {
            int fishSize = rand() % 100 + 1;
            std::cout << "You go to the lake and cast your line..." << std::endl;
            if (ctx.hero.GetStrength() >= fishSize) {
                std::cout << "You successfully catch the biggest fish! You gain 20 gold." << std::endl;
                ctx.hero.SetGold(ctx.hero.GetGold() + 20);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.4);
            } else {
                std::cout << "The fish was too strong for you. You lose 2 health." << std::endl;
                ctx.hero.SetHealth(ctx.hero.GetHealth() - 2);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            }
            break;
        }
        case 2: {
            int rareFishChance = rand() % 100 + 1;
            std::cout << "You go to the lake and cast your line..." << std::endl;
            if (rareFishChance <= 10) {
                std::cout << "You successfully catch the rarest fish! You gain 50 gold." << std::endl;
                ctx.hero.SetGold(ctx.hero.GetGold() + 50);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.4);
            } else {
                std::cout << "The fish was too elusive for you. You lose 5 health." << std::endl;
                ctx.hero.SetHealth(ctx.hero.GetHealth() - 5);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            }
            break;
        }
        case 3:
            std::cout << "You leave the fishing challenge." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. You leave the fishing challenge." << std::endl;
            break;
    }
}

void ArcheryContest(GameContext& ctx) {
    std::cout << "You participate in an archery contest with the locals." << std::endl;
    std::cout << "1. Try to hit the bullseye\n2. Try to aim for the highest score\n3. Leave the archery contest\n";
    std::cout << "Enter your choice: ";
    int choice = ChoiceFunction();

    switch (choice) {
        case 1: {
            int bullseyeChance = rand() % 100 + 1;
            if (bullseyeChance <= 20) {
                std::cout << "You successfully hit the bullseye!" << std::endl;
                ctx.hero.SetGold(ctx.hero.GetGold() + ctx.levelDificulty.GetDifficultyLevel() * 10);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.4);
                ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
            } else {
                std::cout << "You miss the bullseye. You lose 2 health." << std::endl;
                ctx.hero.SetHealth(ctx.hero.GetHealth() - 2);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            }
            break;
        }
        case 2: {
            int highScoreChance = rand() % 100 + 1;
            if (highScoreChance <= 30) {
                std::cout << "You achieve the highest score!" << std::endl;
                ctx.hero.SetGold(ctx.hero.GetGold() + ctx.levelDificulty.GetDifficultyLevel() * 10);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.4);
                ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
            } else {
                std::cout << "You fail to achieve a high score. You lose 3 health." << std::endl;
                ctx.hero.SetHealth(ctx.hero.GetHealth() - 3);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            }
            break;
        }
        case 3:
            std::cout << "You leave the archery contest." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. You leave the archery contest." << std::endl;
            break;
    }
}

void StrangeStone(GameContext& ctx) {
    std::cout << "You find a strange stone with mysterious markings." << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    std::cout << "Enter your choice:\n1. Decipher the markings\n2. Leave it alone\n";
    int choice = ChoiceFunction();

    switch (choice) {
        case 1: {
            int decipherChance = rand() % 100 + 1;
            if (decipherChance <= 25) {
                std::cout << "You successfully decipher the markings! You gain a magical artifact." << std::endl;
                Artifact* artifact2 = new Artifact();
                artifact2->RandomizeArtifact();
                artifact2->SetArtifactName("Ancient Stone of Wisdom");
                artifact2->SetArtifactDescription("A stone inscribed with ancient runes. It radiates a faint magical energy.");
                artifact2->SetArtifactPower(10);
                artifact2->SetArtifactValue(100);

                ctx.inv1.AddItem(artifact2);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.5);
            } else {
                std::cout << "You fail to decipher the markings. You feel a strange energy drain from you." << std::endl;
                ctx.hero.SetHealth(ctx.hero.GetHealth() - 5);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            }
            break;
        }
        case 2:
            std::cout << "You leave the stone alone and continue your journey." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. You leave the stone alone." << std::endl;
            break;
    }
}

void Tired_Granny_Event(GameContext& ctx) {
    std::cout << "\n==================================================\n";
    std::cout << "               EVENT: RANDOM ENCOUNTER           \n";
    std::cout << "==================================================\n\n";
    std::cout << "You see a tired old woman on the roadside struggling with heavy bags.\n\n";
    SleepMs(600);

    std::cout << "What will you do?\n";
    std::cout << "  [1] Help the old woman carry her bags home\n";
    std::cout << "  [2] Walk past and ignore her\n";
    std::cout << "\nYour choice -> ";

    int choice;
    while (!(std::cin >> choice)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter 1 or 2: ";
    }

    std::cout << "\n--------------------------------------------------\n";

    switch (choice) {
        case 1:
            std::cout << "You help the old woman carry her belongings to her cottage.\n";
            SleepMs(800);
            std::cout << "She thanks you warmly and hands you a small pouch of coins!\n";
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.03);
            ctx.hero.SetGold(ctx.hero.GetGold() + 10);
            std::cout << "\n[REWARD]: +10 Gold (Total: " << ctx.hero.GetGold() << ")\n";
            break;
        case 2:
            std::cout << "You pretend not to notice her and continue on your journey.\n";
            ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.01);
            break;
        default:
            std::cout << "Hesitation costs you. You end up walking past her anyway.\n";
            break;
    }

    std::cout << "==================================================\n";
}

void Wendigo_Encounter_Event(GameContext& ctx) {
    // TODO: додай логіку зустрічі з Вендіго
}

// Попереднє оголошення функцій
void BardStory(GameContext& ctx);
void TalkStrangers(GameContext& ctx);

void TalkToLocals(GameContext& ctx) {
    UI::PrintHeader("TOWN SQUARE: LOCALS");
    UI::Typewriter("You engage in conversation with the locals.");
    std::cout << "They share rumors of hidden treasures and dangerous creatures in the area.\n\n";

    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);

    UI::PrintReward("Valuable information gained (+0.02 XP)");
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);

    int choice = 0;
    while (choice != 4) {
        UI::PrintDivider();
        std::cout << Color::BOLD << "What would you like to ask about?" << Color::RESET << "\n"
                  << "  " << Color::CYAN << "[1]" << Color::RESET << " Gain some info about treasures\n"
                  << "  " << Color::CYAN << "[2]" << Color::RESET << " What is going on here?\n"
                  << "  " << Color::CYAN << "[3]" << Color::RESET << " Where can I find a job?\n"
                  << "  " << Color::RED  << "[4]" << Color::RESET << " Exit talk\n"
                  << Color::BOLD << "\nChoice > " << Color::RESET;

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << Color::RED << "  [!] Invalid input. Please enter a number (1-4)." << Color::RESET << "\n";
            continue;
        }

        std::cout << "\n"; // Відступ перед відповіддю

        switch (choice) {
            case 1:
                if (ctx.hero.GetLevel() > 1.0) {
                    UI::PrintDialogue("Villager", "There's a hidden stash deep in the nearby forest. Take this advance.");
                    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.05);
                    ctx.hero.SetGold(ctx.hero.GetGold() + 20);
                    UI::PrintReward("+20 Gold (Total: " + std::to_string(ctx.hero.GetGold()) + ")");
                    UI::PrintReward("+0.05 Level");
                } else {
                    UI::PrintDialogue("Villager", "We don't know you well enough to share our secrets, stranger.");
                    std::cout << Color::GRAY << "  (Requires Level > 1.0)" << Color::RESET << "\n";
                }
                break;

            case 2:
                TalkStrangers(ctx);
                ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
                UI::PrintReward("+0.02 Level");
                break;

            case 3:
                if (ctx.hero.GetLevel() > 1.0) {
                    UI::PrintDialogue("Local", "Check the village board — there are high-paying contracts for someone of your skill.");
                    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.02);
                    UI::PrintReward("+0.02 Level");
                } else {
                    UI::PrintDialogue("Local", "Start with basic odd jobs around the village to make a name for yourself.");
                }
                break;

            case 4:
                std::cout << Color::GRAY << "You nod farewell and end the conversation." << Color::RESET << "\n";
                break;

            default:
                std::cout << Color::RED << "  [!] Invalid choice. Please select 1 through 4." << Color::RESET << "\n";
                break;
        }
    }
}

void TalkStrangers(GameContext& ctx) {
    int talk_random = rand() % 6 + 1;
    std::cout << Color::MAGENTA << "* You strike up a conversation with someone in the crowd... *" << Color::RESET << "\n";
    
    switch (talk_random) {
        case 1:
            std::cout << "You meet a wandering bard who shares tales of ancient heroes.\n";
            BardStory(ctx);
            break;
        case 2:
            UI::PrintDialogue("Mysterious Traveler", "Answer me this, wanderer... (A cryptic riddle echoes in your mind)");
            break;
        case 3:
            UI::PrintDialogue("Merchant", "Psst! Looking for rare goods? I have items you won't find in regular shops.");
            break;
        case 4:
            UI::PrintDialogue("Local Farmer", "If you ever need a quiet afternoon, the river bend east of here has the best fish.");
            break;
        case 5:
            UI::PrintDialogue("Retired Adventurer", "Always pack extra torches and watch the tree line at dusk.");
            break;
        case 6:
            UI::PrintDialogue("Wandering Scholar", "These lands hold ruins older than the kingdom itself...");
            break;
    }
}

void BardStory(GameContext& ctx) {
    int story_random = rand() % 4 + 1;
    std::cout << Color::CYAN << "  ♪ The bard strums a lute and begins to sing: ♪" << Color::RESET << "\n  ";
    
    switch (story_random) {
        case 1:
            UI::Typewriter("\"Of a legendary blade forged in starfire, able to vanquish any foe...\"", 25);
            break;
        case 2:
            UI::Typewriter("\"Of an arrogant emperor trapped forever in cursed dancing shoes...\"", 25);
            break;
        case 3:
            UI::Typewriter("\"Of two brave travelers standing guard over a snowbound winter hamlet...\"", 25);
            break;
        case 4:
            UI::Typewriter("\"The ancient, whispered legend of the Scorpion Sword...\"", 25);
            break;
    }
}

void LostCity(GameContext& ctx) {
    UI::PrintHeader("DISCOVERY: THE LOST CITY");
    UI::Typewriter("You stumble upon the ruins of a lost city, its streets overgrown with vines and crumbling stone.");
    UI::Typewriter("Behind a collapsed archway, you uncover a hidden chamber filled with ancient artifacts and gold!");
    
    std::cout << "\n";
    ctx.hero.SetGold(ctx.hero.GetGold() + 100);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.05);
    
    UI::PrintReward("+100 Gold (Total: " + std::to_string(ctx.hero.GetGold()) + ")");
    UI::PrintReward("+0.05 Level");

    std::cout << "\n" << Color::YELLOW << Color::BOLD << "  [!] You found an ancient chest!" << Color::RESET << "\n";
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    
    UI::PrintDivider();
    std::cout << "You decide to explore the ruins further, hoping to uncover more secrets...\n";
}

void LostCity(GameContext& ctx) {
    std::cout << "You stumble upon the ruins of a lost city, its streets overgrown with vines and its buildings crumbling." << std::endl;
    std::cout << "You found a hidden chamber filled with ancient artifacts and gold!" << std::endl;
    ctx.hero.SetGold(ctx.hero.GetGold() + 100);
    ctx.hero.SetLevel(ctx.hero.GetLevel() + 0.05);
    std::cout << "You found chest!" << std::endl;
    ctx.chest.AppereanceForEvents(ChestType::COMMON, ctx.hero, nullptr);
    std::cout << "You decide to explore the ruins further, hoping to uncover more secrets and treasures." << std::endl;
}


void Forest_Apperence(GameContext& ctx)
{
    std::cout << "You can collect here magic sticks and stones" << std::endl;
    std::cout << "white moss, mandragora, ";
    if(0);
}

void Glade_Appereance(GameContext& ctx)
{
    std::cout << "You can collect here magic grass and flowers" << std::endl;
    if(0);
}

void OldMine_Appereance(GameContext& ctx)
{
    std::cout << "You can collect here magic orres" << std::endl;
    if(0);
}

void BrokenPortal_Appereance(GameContext& ctx)
{
    std::cout << "You can collect here mbroken portal fragments" << std::endl;
    if(0);
}

void Festival_Appereance(GameContext& ctx)
{
    std::cout << "You can collect here festival ingredients" << std::endl;
    if(0);
}

void Library_Appereance(GameContext& ctx)
{
    std::cout << "You can collect here magic pages for book and mirror and magic pages for evil book" << std::endl;
    if(0);
}