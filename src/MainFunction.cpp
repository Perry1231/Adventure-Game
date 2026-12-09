#include <iostream>
#include "Header.h"

void MainFunction() {
    Character hero;
    hero.RandomizeStats();

    Weapon* weapon_1 = new Weapon();
    weapon_1->RandomizeWeaponStart(hero.GetProfession());

    Armory* armor_1 = new Armory();
    armor_1->RandomizeArmorStart();

    Weapon* weapon_2 = new Weapon();
    weapon_2->RandomizeWeaponSpeacial();

    Potion* potion = new Potion();
    potion->RandomizePotion();

    Artifact* artif = new Artifact();
    artif->RandomizeArtifact();

    MyInventory inv1;
    inv1.SetOwner(&hero);
    hero.SetInventory(&inv1);

    inv1.AddItem(weapon_1);
    inv1.AddItem(armor_1);
    inv1.AddItem(weapon_2);
    inv1.AddItem(potion);
    inv1.AddItem(artif);

    potion->SetOwner(&hero);
    artif->SetOwner(&hero);

    GameHard difficultyLevelObj;
    difficultyLevelObj.SetDifficultyLevel(1);

    Enemy enemy;
    enemy.RandomizeStats();
    GameEvent gameEvent;

    Quest quest1;
    quest1.RandomizeQuest(difficultyLevelObj);
    quest1.SetQuestName("The Lost Home");
    quest1.SetQuestDescription("Find the lost home of the ancient civilization.");
    quest1.SetQuestDifficulty(3);
    quest1.DisplayAllQuestInfo();

    Chest* chest = new Chest();
    chest->RandomizeChest(hero, nullptr);

    Object* object1 = new Object();
    object1->CreateObjectConstructor();
    object1->SetObjectName("Apple");
    object1->SetObjectDescribtion("Big");
    object1->SetOwner(&hero);

    GameContext ctx{ hero, difficultyLevelObj, gameEvent, inv1, *chest, enemy, quest1 };
    while (true) {
        std::cout << "\n┌───────────────────────────────────────────────────┐\n";
        std::cout << "│                     MAIN MENU                     │\n";
        std::cout << "├───────────────────────────────────────────────────┤\n";
        std::cout << "│  1. Start game                                    │\n";
        std::cout << "│  2. Manage game saves                             │\n";
        std::cout << "│  3. Show character stats                          │\n";
        std::cout << "│  4. Manage your Inventory                         │\n";
        std::cout << "│  5. Settings                                      │\n";
        std::cout << "│  6. Help                                          │\n";
        std::cout << "│  7. Report bug                                    │\n";
        std::cout << "│  0. Exit                                          │\n";
        std::cout << "└───────────────────────────────────────────────────┘\n";

        int mainChoice = ChoiceFunction();

        if (mainChoice == 1) {
            StartGame(ctx);
        } else if (mainChoice == 2) {
            ManageGameSaves(ctx.hero, ctx.inv1, ctx.levelDificulty);
        } else if (mainChoice == 3) {
            ctx.hero.DisplayStats();
        } else if (mainChoice == 4) {
            std::cout << "\n┌───────────────────────────────────────────────────┐\n";
            std::cout << "│                INVENTORY MANAGEMENT               │\n";
            std::cout << "├───────────────────────────────────────────────────┤\n";
            std::cout << "│  1. Display inventory                             │\n";
            std::cout << "│  2. Show weapon status                            │\n";
            std::cout << "│  3. Equip weapon                                  │\n";
            std::cout << "│  4. Unequip weapon                                │\n";
            std::cout << "│  5. Show armor stats                              │\n";
            std::cout << "│  6. Equip armor                                   │\n";
            std::cout << "│  7. Unequip armor                                 │\n";
            std::cout << "│  0. Back to main menu                             │\n";
            std::cout << "└───────────────────────────────────────────────────┘\n";

            int invChoice = ChoiceFunction();
            if (invChoice == 1) {
                inv1.DisplayInventory();
            } else if (invChoice == 2) {
                weapon_1->ShowInfo();
            } else if (invChoice == 3) {
                weapon_1->Use();
            } else if (invChoice == 4) {
                weapon_1->Reset();
            } else if (invChoice == 5) {
                armor_1->ShowInfo();
            } else if (invChoice == 6) {
                armor_1->Use();
            } else if (invChoice == 7) {
                armor_1->Reset();
            } else if (invChoice == 0) {
                continue;
            } else {
                std::cout << "\n[!] Invalid choice!\n";
            }
        } else if (mainChoice == 5) {
            Settings(ctx);
        } else if (mainChoice == 6) {
            Help();
        } else if (mainChoice == 7) {
            BugReportFunction();
        } else if (mainChoice == 0) {
            break;
        } else {
            std::cout << "\n[!] Invalid choice!\n";
        }
    }

    delete object1;
    delete chest;
}