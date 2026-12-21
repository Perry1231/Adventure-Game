#include "Header.h"
#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <map>
#include <limits>
#include <sstream>
#include <exception>

void Talk_About_Life(Quest& quest);

//=============================UI Helpers & ANSI Colors=============================
namespace UI {
    const std::string RESET   = "\033[0m";
    const std::string BOLD    = "\033[1m";
    const std::string DIM     = "\033[2m";
    const std::string RED     = "\033[31m";
    const std::string GREEN   = "\033[32m";
    const std::string YELLOW  = "\033[33m";
    const std::string BLUE    = "\033[34m";
    const std::string MAGENTA = "\033[35m";
    const std::string CYAN    = "\033[36m";
    const std::string WHITE   = "\033[37m";

    std::string Repeat(const std::string& s, int count) {
        std::string res;
        for (int i = 0; i < count; ++i) res += s;
        return res;
    }

    void PrintBoxLine(const std::string& content, int visibleLen, int boxWidth, const std::string& borderColor = CYAN) {
        int padding = boxWidth - 4 - visibleLen;
        if (padding < 0) padding = 0;
        std::cout << borderColor << "│ " << RESET << content << std::string(padding, ' ') << borderColor << " │" << RESET << "\n";
    }
}

//=============================Main functions=============================
void Character::DisplayStats() 
{
    const int width = 54;
    using namespace UI;

    std::cout << "\n" << CYAN << "╔" << Repeat("═", width - 2) << "╗\n";
    std::string title = "CHARACTER PROFILE";
    int padLeft = (width - 2 - static_cast<int>(title.length())) / 2;
    int padRight = width - 2 - static_cast<int>(title.length()) - padLeft;
    std::cout << "║" << std::string(padLeft, ' ') << BOLD << YELLOW << title << RESET << CYAN << std::string(padRight, ' ') << "║\n";
    std::cout << "╠" << Repeat("═", width - 2) << "╣" << RESET << "\n";

    auto printRow = [&](const std::string& label, const std::string& val, const std::string& valColor = WHITE) {
        std::string text = DIM + label + RESET + valColor + val + RESET;
        PrintBoxLine(text, static_cast<int>(label.length() + val.length()), width);
    };

    printRow("Name:        ", name, BOLD + WHITE);
    printRow("Age:         ", std::to_string(age));
    printRow("Race:        ", race, CYAN);
    printRow("Profession:  ", profession, YELLOW);
    printRow("Level:       ", std::to_string(level), GREEN);

    // Перенос довгого опису по словах
    std::istringstream words(description);
    std::string word, line;
    int maxDescWidth = width - 17;
    bool firstLine = true;
    while (words >> word) {
        if (line.length() + word.length() + (line.empty() ? 0 : 1) > static_cast<size_t>(maxDescWidth)) {
            printRow(firstLine ? "Description: " : "             ", line, DIM);
            line = word;
            firstLine = false;
        } else {
            line += (line.empty() ? "" : " ") + word;
        }
    }
    if (!line.empty()) {
        printRow(firstLine ? "Description: " : "             ", line, DIM);
    }

    std::cout << CYAN << "╟" << Repeat("─", width - 2) << "╢" << RESET << "\n";
    PrintBoxLine(BOLD + CYAN + "ATTRIBUTES & STATS" + RESET, 18, width);
    std::cout << CYAN << "╟" << Repeat("─", width - 2) << "╢" << RESET << "\n";

    printRow("Health:      ", std::to_string(health) + " / " + std::to_string(Shealth) + " HP", GREEN);
    printRow("Strength:    ", std::to_string(strength), RED);
    printRow("Agility:     ", std::to_string(agility), CYAN);
    printRow("Intelligence:", " " + std::to_string(intelligence), BLUE);
    printRow("Defense:     ", std::to_string(defense), WHITE);
    printRow("Gold:        ", std::to_string(gold) + " G", YELLOW);

    std::cout << CYAN << "╚" << Repeat("═", width - 2) << "╝" << RESET << "\n\n";
}

void Character::RandomizeStats()
{
    race = (rand() % 5 == 0) ? "Human" : (rand() % 4 == 0) ? "Elf" : (rand() % 3 == 0) ? "Dwarf" : (rand() % 2 == 0) ? "Orc" : "Goblin";

    //=============================Professions base===============================================
    std::string professions_h[] = {"Warrior", "Mage", "Rogue", "Peasant"};
    std::string professions_e[] = {"Archer", "Druid", "Ranger"};
    std::string professions_d[] = {"Blacksmith", "Miner", "Berserker"};
    std::string professions_o[] = {"Shaman", "Warlord", "Berserker"};
    std::string professions_g[] = {"Thief", "Assassin", "Scavenger"};

    //=============================Randomize profession===========================================
    if (race == "Human") profession = professions_h[rand() % 4];
    else if (race == "Elf") profession = professions_e[rand() % 3];
    else if (race == "Dwarf") profession = professions_d[rand() % 3];
    else if (race == "Orc") profession = professions_o[rand() % 3];
    else if (race == "Goblin") profession = professions_g[rand() % 3];
    
    //=============================Health & description===========================================
    if (profession == "Warrior") {
        health = 120;
        Shealth = health;
        level = 1;
        description = "A strong and resilient fighter, skilled in melee combat.";
    }
    else if (profession == "Mage") {
        health = 70;
        Shealth = health;
        level = 1;
        description = "A master of arcane arts, capable of casting powerful spells.";
    }
    else if (profession == "Rogue") {
        health = 80;
        Shealth = health;
        level = 1;
        description = "A stealthy and agile character, excelling in sneaking and critical strikes.";
    }
    else if (profession == "Peasant") {
        health = 70;
        Shealth = health;
        level = 1;
        description = "A simple villager with basic survival skills, but untapped potential.";
    }
    else if (profession == "Archer") {
        health = 100;
        Shealth = health;
        level = 1;
        description = "A skilled marksman, proficient with bows and ranged attacks.";
    }
    else if (profession == "Druid") {
        health = 110;
        Shealth = health;
        level = 1;
        description = "A nature-based spellcaster, able to heal allies and summon creatures.";
    }
    else if (profession == "Ranger") {
        health = 100;
        Shealth = health;
        level = 1;
        description = "A versatile hunter, adept at tracking and surviving in the wilderness.";
    }
    else if (profession == "Blacksmith") {
        health = 120;
        Shealth = health;
        level = 1;
        description = "A master craftsman, able to forge powerful weapons and armor.";
    }
    else if (profession == "Miner") {
        health = 140;
        Shealth = health;
        level = 1;
        description = "A hardy worker, skilled in extracting valuable resources from the earth.";
    }
    else if (profession == "Berserker") {
        health = 130;
        Shealth = health;
        level = 1;
        description = "A fierce warrior who thrives in the heat of battle, gaining strength as they fight.";
    }
    else if (profession == "Shaman") {
        health = 120;
        Shealth = health;
        level = 1;
        description = "A spiritual guide, able to commune with spirits and harness elemental powers.";
    }
    else if (profession == "Warlord") {
        health = 140;
        Shealth = health;
        level = 1;
        description = "A strategic leader, commanding troops and inspiring allies on the battlefield.";
    }
    else if (profession == "Thief") {
        health = 80;
        Shealth = health;
        level = 1;
        description = "A cunning and resourceful character, skilled in stealing and deception.";
    }
    else if (profession == "Assassin") {
        health = 90;
        Shealth = health;
        level = 1;
        description = "A deadly and silent killer, specializing in eliminating targets quickly and efficiently.";
    }
    else if (profession == "Scavenger") {
        health = 100;
        Shealth = health;
        level = 1;
        description = "A resourceful survivor, adept at finding valuable items and making the most of limited resources.";
    }

    //=============================Name randomizer=================================================
    std::string firstNames_h[] = {"Arin", "Bryn", "Cora", "Dain", "Eira", "Finn", "Gwen", "Hale", "Iris", "Jax"};
    std::string lastNames_h[] = {"Stormwind", "Shadowbane", "Ironfist", "Silverleaf", "Darkwood", "Brightblade", "Stoneheart", "Moonshadow", "Fireforge", "Duskwhisper"};
   
    std::string firstNames_e[] = {"Elara", "Thalion", "Lirael", "Eldrin", "Sylvara", "Faelar", "Aeris", "Galadriel", "Riven", "Nimriel"};
    std::string lastNames_e[] = {"Starweaver", "Moonwhisper", "Sunblade", "Duskbloom", "Silvermoon", "Shadowdancer", "Windrider", "Nightshade", "Frostfall", "Lightbringer"};
    
    std::string firstNames_d[] = {"Thorin", "Balin", "Dwalin", "Gimli", "Oin", "Gloin", "Dori", "Nori", "Ori", "Bifur"};
    std::string lastNames_d[] = {"Ironforge", "Stonehelm", "Goldbeard", "Hammerfall", "Deepdelve", "Anvilmar", "Bronzebeard", "Fireforge", "Stormhammer", "Frostbeard"};

    std::string firstNames_o[] = {"Grommash", "Garrosh", "Thrall", "Durotan", "Orgrim", "Kargathia", "Zul'jin", "Kilrogg", "Nazgrel", "Mok'Nathal"};
    std::string lastNames_o[] = {"Hellscream", "Doomhammer", "Shadowmoon", "Warsong", "Blackrock", "Frostwolf", "Bleeding Hollow", "Shattered Hand", "Burning Blade", "Skullcrusher"};

    std::string firstNames_g[] = {"Grimtooth", "Snaggletooth", "Gobblesnort", "Snotgoblin", "Fizzlefink", "Muckwump", "Raggleflap", "Zogmug", "Blightfang", "Wartnose"};
    std::string lastNames_g[] = {"Rotfang", "Snotlicker", "Guttergrin", "Pusface", "Filthsnout", "Mucknose", "Raggleflap", "Zogmug", "Blightfang", "Wartnose"};
  
    if (race == "Human") name = firstNames_h[rand() % 10] + " " + lastNames_h[rand() % 10];
    else if (race == "Elf") name = firstNames_e[rand() % 10] + " " + lastNames_e[rand() % 10];
    else if (race == "Dwarf") name = firstNames_d[rand() % 10] + " " + lastNames_d[rand() % 10];
    else if (race == "Orc") name = firstNames_o[rand() % 10] + " " + lastNames_o[rand() % 10];
    else if (race == "Goblin") name = firstNames_g[rand() % 10] + " " + lastNames_g[rand() % 10];

    //=============================Age randomizer=================================================             
    age = 18 + rand() % 83;

    //=============================Stats randomizer based on profession=============================
    if (profession == "Warrior") {
        strength = 25 + rand() % 11;
        agility = 15 + rand() % 11;
        intelligence = 5 + rand() % 6;
        defense = 20 + rand() % 11;
        gold = 40 + rand() % 21;
    }
    else if (profession == "Mage") {
        strength = 15 + rand() % 6;
        agility = 10 + rand() % 6;
        intelligence = 20 + rand() % 11;
        defense = 8 + rand() % 7;
        gold = 25 + rand() % 21;
    }
    else if (profession == "Rogue") {
        strength = 10 + rand() % 11;
        agility = 15 + rand() % 6;
        intelligence = 10 + rand() % 6;
        defense = 10 + rand() % 6;
        gold = 80 + rand() % 21;
    }
    else if (profession == "Peasant") {
        strength = 5 + rand() % 6;
        agility = 8 + rand() % 8;
        intelligence = 8 + rand() % 8;
        defense = 5 + rand() % 6;
        gold = 20 + rand() % 11;
    }
    else if (profession == "Archer") {
        strength = 15 + rand() % 11;
        agility = 20 + rand() % 11;
        intelligence = 20 + rand() % 6;
        defense = 10 + rand() % 6;
        gold = 50 + rand() % 21;
    }
    else if (profession == "Druid") {
        strength = 5 + rand() % 6;
        agility = 5 + rand() % 5;
        intelligence = 30 + rand() % 11;
        defense = 12 + rand() % 4;
        gold = 50 + rand() % 21;
    }
    else if (profession == "Ranger") {
        strength = rand() % 15 + 10;
        agility = 20 + rand() % 11;
        intelligence = 15 + rand() % 11;
        defense = 15 + rand() % 11;
        gold = 50 + rand() % 21;
    }
    else if (profession == "Blacksmith") {
        strength = 15 + rand() % 11;
        agility = 8 + rand() % 6;
        intelligence = 20 + rand() % 6;
        defense = 10 + rand() % 11;
        gold = 50 + rand() % 21;
    }
    else if (profession == "Miner") {
        strength = 20 + rand() % 11;
        agility = 5 + rand() % 6;
        intelligence = 15 + rand() % 6;
        defense = 15 + rand() % 11;
        gold = 70 + rand() % 21;
    }
    else if (profession == "Berserker") {
        strength = 20 + rand() % 11;
        agility = 10 + rand() % 6;
        intelligence = 5 + rand() % 11;
        defense = 15 + rand() % 11;
        gold = 30 + rand() % 21;
    }
    else if (profession == "Shaman") {
        strength = 10 + rand() % 6;
        agility = 8 + rand() % 7;
        intelligence = 25 + rand() % 6;
        defense = 12 + rand() % 4;
        gold = 50 + rand() % 21;
    }
    else if (profession == "Warlord") {
        strength = 20 + rand() % 11;
        agility = 15 + rand() % 6;
        intelligence = 15 + rand() % 11;
        defense = 15 + rand() % 11;
        gold = 20 + rand() % 21;
    }
    else if (profession == "Thief") {
        strength = 10 + rand() % 6;
        agility = 15 + rand() % 11;
        intelligence = 10 + rand() % 6;
        defense = 8 + rand() % 8;
        gold = 80 + rand() % 21;
    }
    else if (profession == "Assassin") {
        strength = 15 + rand() % 6;
        agility = 18 + rand() % 7;
        intelligence = 8 + rand() % 6;
        defense = 15 + rand() % 6;
        gold = 70 + rand() % 21;
        age = 18 + rand() % 27;
    }
    else if (profession == "Scavenger") {
        strength = 10 + rand() % 6;
        agility = 12 + rand() % 6;
        intelligence = 8 + rand() % 6;
        defense = 10 + rand() % 6;
        gold = 80 + rand() % 21;
    }
}


std::string MakeHPBar(int hp, int maxHp = 100, int width = 12)
{
    if (hp < 0) hp = 0;
    if (maxHp <= 0) maxHp = 1;
    int filled = (hp * width) / maxHp;
    if (filled > width) filled = width;

    std::string bar;
    for (int i = 0; i < width; ++i)
        bar += (i < filled ? "█" : "░");
    return bar;
}
std::string GetEffectName(int type) {
    switch (type) {
        case 0: return "Health";
        case 1: return "Defense";
        case 2: return "Agility";
        case 3: return "Intelligence";
        case 4: return "Gold";
        case 5: return "Strength";
        default: return "Unknown";
    }
}

void Character::EquipWeapon(Weapon* w)
{
    if (equipped_weapon) {
        equipped_weapon->Reset(); 
    }
    equipped_weapon = w;
    if (equipped_weapon) {
        equipped_weapon->Use(); 
        GetTotalAttack();
        GetTotalDefense();  
    }
}

void Character::EquipArmor(Armory* a)
{
    if (equipped_armor) {
        equipped_armor->Reset(); 
    }
    equipped_armor = a;
    if (equipped_armor) {
        equipped_armor->Use(); 
        GetTotalAttack();
        GetTotalDefense();  
    }
}

void Character::UnequipWeapon()
{
    if (equipped_weapon) {
        equipped_weapon->Reset();
        equipped_weapon = nullptr;
    }
}

void Character::UnequipArmor()
{
    if (equipped_armor) {
        equipped_armor->Reset();
        equipped_armor = nullptr;
    }
}

void Character::Usage()
{
    const int width = 54;
    using namespace UI;

    std::cout << "\n" << MAGENTA << "┌" << Repeat("─", width - 2) << "┐" << RESET << "\n";
    PrintBoxLine(BOLD + WHITE + name + "'s Equipment & Status" + RESET, static_cast<int>(name.length()) + 21, width, MAGENTA);
    std::cout << MAGENTA << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";

    std::string wName = equipped_weapon ? equipped_weapon->GetName() : "None";
    std::string aName = equipped_armor  ? equipped_armor->GetName()  : "None";

    PrintBoxLine(DIM + "Weapon: " + RESET + (equipped_weapon ? YELLOW + wName : DIM + wName) + RESET, 8 + static_cast<int>(wName.length()), width, MAGENTA);
    if (equipped_weapon) equipped_weapon->ShowInfo();

    PrintBoxLine(DIM + "Armor:  " + RESET + (equipped_armor ? CYAN + aName : DIM + aName) + RESET, 8 + static_cast<int>(aName.length()), width, MAGENTA);
    if (equipped_armor) equipped_armor->ShowInfo();

    std::cout << MAGENTA << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";
    std::string atkStr = std::to_string(GetTotalAttack());
    std::string defStr = std::to_string(GetTotalDefense());
    PrintBoxLine(BOLD + "Total Attack:  " + RED + atkStr + RESET, 15 + static_cast<int>(atkStr.length()), width, MAGENTA);
    PrintBoxLine(BOLD + "Total Defense: " + BLUE + defStr + RESET, 15 + static_cast<int>(defStr.length()), width, MAGENTA);

    if (!activeEffects.empty()) {
        std::cout << MAGENTA << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";
        PrintBoxLine(BOLD + YELLOW + "Active Effects:" + RESET, 15, width, MAGENTA);
        for (const auto& eff : activeEffects) {
            std::string eName = GetEffectName(eff.type);
            std::string tag = eff.isDebuff ? " [Debuff]" : " [Buff]";
            std::string val = ": " + std::to_string(eff.potency);
            std::string color = eff.isDebuff ? RED : GREEN;
            PrintBoxLine(color + "• " + eName + tag + val + RESET, 2 + static_cast<int>(eName.length() + tag.length() + val.length()), width, MAGENTA);
        }
    }

    std::cout << MAGENTA << "└" << Repeat("─", width - 2) << "┘" << RESET << "\n\n";
}

void Character::Take() {
    using namespace UI;
    if (!currentChest) {
        std::cout << RED << "[!] No chest selected!" << RESET << "\n";
        return;
    }
    int itemCount = currentChest->GetItemCount();
    if (itemCount == 0) {
        std::cout << DIM << "[*] Chest is empty!" << RESET << "\n";
        return;
    }

    const int width = 46;
    std::cout << "\n" << YELLOW << "╔" << Repeat("═", width - 2) << "╗\n";
    PrintBoxLine(BOLD + YELLOW + "CHEST CONTENTS" + RESET, 14, width, YELLOW);
    std::cout << YELLOW << "╠" << Repeat("═", width - 2) << "╣" << RESET << "\n";
    for (int i = 0; i < itemCount; ++i) {
        std::cout << YELLOW << "  [" << (i + 1) << "] " << RESET;
        currentChest->GetItem(i)->ShowInfo();
    }
    std::cout << DIM << "  [0] Cancel" << RESET << "\n";
    std::cout << YELLOW << "╚" << Repeat("═", width - 2) << "╝" << RESET << "\n";

    int choice = ChoiceFunction();
    if (choice == 0) return;
    if (choice < 1 || choice > itemCount) {
        std::cout << RED << "[!] Invalid choice!" << RESET << "\n";
        return;
    }
    Item* selectedItem = currentChest->GetItem(choice - 1);
    if (inventory) {
        inventory->AddItem(selectedItem);
        currentChest->ChestRemoveItem(choice - 1);
        std::cout << GREEN << "[+] Successfully taken " << selectedItem->GetName() << "!" << RESET << "\n";
    } else {
        std::cout << RED << "[!] Inventory not linked to character!" << RESET << "\n";
    }
}

void Character::TakeAll() {
    using namespace UI;
    if (!currentChest) {
        std::cout << RED << "[!] No chest selected!" << RESET << "\n";
        return;
    }
    int itemCount = currentChest->GetItemCount();
    if (itemCount == 0) {
        std::cout << DIM << "[*] Chest is already empty!" << RESET << "\n";
        return;
    }
    if (!inventory) {
        std::cout << RED << "[!] Inventory not linked to character!" << RESET << "\n";
        return;
    }

    std::cout << "\n" << YELLOW << "📦 Looting all items from chest..." << RESET << "\n";
    for (int i = itemCount - 1; i >= 0; --i) {
        Item* item = currentChest->GetItem(i);
        inventory->AddItem(item);
        currentChest->ChestRemoveItem(i);
        std::cout << GREEN << "  + " << RESET << item->GetName() << "\n";
    }
    std::cout << GREEN << "[✓] All items transferred to inventory!" << RESET << "\n\n";
}

void Character::ApplyPotionEffect(int effectType, int potency) {
    using namespace UI;
    switch (effectType) {
        case 0:
            health += potency;
            std::cout << GREEN << "[+] " << name << " restored " << potency << " HP!" << RESET << "\n";
            break;
        case 1:
            defense += potency;
            std::cout << BLUE << "[+] " << name << " defense increased by " << potency << RESET << "\n";
            break;
        case 2:
            agility += potency;
            std::cout << CYAN << "[+] " << name << " agility increased by " << potency << RESET << "\n";
            break;
        case 3:
            intelligence += potency;
            std::cout << MAGENTA << "[+] " << name << " intelligence increased by " << potency << RESET << "\n";
            break;
        case 4:
            gold += potency;
            std::cout << YELLOW << "[+] " << name << " got " << potency << " gold!" << RESET << "\n";
            break;
        case 5:
            strength += potency;
            std::cout << RED << "[+] " << name << " strength increased by " << potency << RESET << "\n";
            break;
        default:
            std::cout << DIM << "[!] Unknown potion effect!" << RESET << "\n";
    }
}

void Character::ApplyArtifactEffect(int effectType, int power)
{
    using namespace UI;
    switch (effectType) {
        case 0:
            health += power;
            std::cout << GREEN << "[★] " << name << " restored " << power << " HP!" << RESET << "\n";
            break;
        case 1:
            defense += power;
            std::cout << BLUE << "[★] " << name << " defense increased by " << power << RESET << "\n";
            break;
        case 2:
            agility += power;
            std::cout << CYAN << "[★] " << name << " agility increased by " << power << RESET << "\n";
            break;
        case 3:
            intelligence += power;
            std::cout << MAGENTA << "[★] " << name << " intelligence increased by " << power << RESET << "\n";
            break;
        case 4:
            gold += power;
            std::cout << YELLOW << "[★] " << name << " got " << power << " gold!" << RESET << "\n";
            break;
        case 5:
            strength += power;
            std::cout << RED << "[★] " << name << " strength increased by " << power << RESET << "\n";
            break;
        default:
            std::cout << DIM << "[!] Unknown artifact effect!" << RESET << "\n";
    }
}

Weapon* Character::GetEquippedWeapon() const { return equipped_weapon; } 
Armory* Character::GetEquippedArmor() const { return equipped_armor; } 
int Character::GetTotalAttack() const { return strength + (equipped_weapon ? equipped_weapon->GetAttack() : 0); } 
int Character::GetTotalDefense() const { return defense + (equipped_armor ? equipped_armor->GetDefense() : 0); }

void Character::AddEffect(int type, int potency, bool debuff) {
    using namespace UI;
    ActiveEffect eff;
    eff.type = type;
    eff.potency = potency;
    eff.isDebuff = debuff;
    activeEffects.push_back(eff);
    std::cout << (debuff ? RED : GREEN) << "[*] " << name << " gained effect: " << GetEffectName(type) << RESET << "\n";
}

void Character::ProcessEffects()
{
    using namespace UI;
    for (auto it = activeEffects.begin(); it != activeEffects.end(); )
    {
        switch (it->type)
        {
        case 0:
            if (it->isDebuff)
            {
                if (health != Shealth)
                {
                    health += it->potency;
                    std::cout << RED << "[!] " << name << " takes " << (-it->potency) << " poison damage! (HP: " << health << ")" << RESET << "\n";
                }
                else
                    std::cout << DIM << name << " is at full health." << RESET << "\n";
            }
            break;
        case 1: defense += it->potency; break;
        case 2: agility += it->potency; break;
        case 3: intelligence += it->potency; break;
        case 4: gold += it->potency; break;
        case 5: strength += it->potency; break;
        }
        it = activeEffects.erase(it);
    }
}

char Character::GetType(AuraType type)
{
    this->auraType = type;
    std::cout << UI::MAGENTA << "[✦] Aura: " << auraType << UI::RESET << "\n";
    return auraType;
}

int Character::GetDamage(Character& hero, int damage, MyInventory& inv1, GameHard& difficultyLevel) const
{
    using namespace UI;
    int finalDamage = damage - GetTotalDefense();
    if (finalDamage < 0)
    {
        
        std::cout << UI::RED << "[-] You take " << damage << " damage! (HP: " << health << ")" << UI::RESET << "\n";
    }
    if (health <= 0)
    {
        std::cout << "\n" << UI::RED << "╔══════════════════════════════════════════╗\n"
                  << "║           " << UI::BOLD << "💀 YOU ARE DEAD! 💀" << UI::RESET << UI::RED << "            ║\n"
                  << "║               GAME OVER                  ║\n"
                  << "╚══════════════════════════════════════════╝" << UI::RESET << "\n";
        std::cout << UI::YELLOW << "Do you want to restart the game? ([1] Yes, [2] No)" << UI::RESET << "\n";
        int restartGameVariable = ChoiceFunction();
        if (restartGameVariable == 1) {
            std::cout << UI::GREEN << "[*] Restarting the game..." << UI::RESET << "\n";
            Reseter(hero, inv1, difficultyLevel);
        } else {
            std::cout << UI::DIM << "Exiting the game. Goodbye!" << UI::RESET << "\n";
            std::exit(0);
        }
    }
    return damage;
}

int Character::GetTotalHealth() const
{
    return health;
}

//============================================================Actions_with_others================================================================================

void Character::Attack(Enemy& enemy)
{
    using namespace UI;
    enemy.SetAttitude(-1);

    int damage = GetTotalAttack() - enemy.GetTotalDefense();
    if (damage < 0) damage = 0;
    enemy.ApplyPotionEffect(0, -damage);

    std::cout << "\n" << YELLOW << "  ⚔  You strike " << BOLD << enemy.GetName() << RESET << YELLOW << "!" << RESET << "\n";
    if (damage > 0) {
        std::cout << RED << "  💥 Dealt " << BOLD << damage << RESET << RED << " damage! "
                  << DIM << "(Enemy HP: " << enemy.GetHealth() << ")" << RESET << "\n";
    } else {
        std::cout << DIM << "  🛡  Blocked! " << enemy.GetName() << " took 0 damage." << RESET << "\n";
    }
}

bool Character::DamageSystem(Enemy& enemy)
{
    using namespace UI;
    const int colW = 28;
    const int totalW = colW * 2 + 3; // 28 + 28 + рамки

    std::cout << "\n" << RED << "╔" << Repeat("═", colW) << "╦" << Repeat("═", colW) << "╗\n";
    std::cout << "║ " << BOLD << GREEN << std::left << std::setw(colW - 1) << name << RESET
              << RED << "║ " << BOLD << RED << std::left << std::setw(colW - 1) << enemy.GetName() << RESET << RED << "║\n";
    std::cout << "╠" << Repeat("═", colW) << "╬" << Repeat("═", colW) << "╣\n";

    std::string pHP  = "HP: " + std::to_string(health) + " " + MakeHPBar(health);
    std::string eHP  = "HP: " + std::to_string(enemy.GetHealth()) + " " + MakeHPBar(enemy.GetHealth());
    std::string pAtk = "ATK: " + std::to_string(GetTotalAttack());
    std::string eAtk = "ATK: " + std::to_string(enemy.GetTotalAttack());
    std::string pDef = "DEF: " + std::to_string(GetTotalDefense());
    std::string eDef = "DEF: " + std::to_string(enemy.GetTotalDefense());

    std::cout << "║ " << GREEN  << std::left << std::setw(colW - 1) << pHP  << RED << "║ "
              << YELLOW << std::left << std::setw(colW - 1) << eHP  << RED << "║\n";
    std::cout << "║ " << YELLOW << std::left << std::setw(colW - 1) << pAtk << RED << "║ "
              << YELLOW << std::left << std::setw(colW - 1) << eAtk << RED << "║\n";
    std::cout << "║ " << CYAN   << std::left << std::setw(colW - 1) << pDef << RED << "║ "
              << CYAN   << std::left << std::setw(colW - 1) << eDef << RED << "║\n";

    std::cout << "╠" << Repeat("═", colW) << "╩" << Repeat("═", colW) << "╣\n";
    PrintBoxLine(BOLD + WHITE + "[1]" + RESET + " Attack enemy",   16, totalW, RED);
    PrintBoxLine(BOLD + WHITE + "[2]" + RESET + " Open inventory", 18, totalW, RED);
    PrintBoxLine(BOLD + WHITE + "[3]" + RESET + " Leave battle",   16, totalW, RED);
    std::cout << RED << "╚" << Repeat("═", colW * 2 + 1) << "╝" << RESET << "\n";
    std::cout << DIM << "Your choice > " << RESET;

    int choice = ChoiceFunction();
    switch (choice)
    {
        case 1:
            Attack(enemy);
            return true;
        case 2:
            if (inventory) {
                inventory->DisplayInventory();
            } else {
                std::cout << DIM << "  [!] Inventory is empty or not linked." << RESET << "\n";
            }
            return true;
        case 3:
            std::cout << CYAN << "\n  🏃 You retreated from the battle!\n" << RESET;
            return false; 
        default:
            std::cout << RED << "  [!] Invalid choice.\n" << RESET;
            return true;
    }
}

void Character::Fight(Enemy& enemy)
{
    using namespace UI;
    std::cout << "\n" << RED << "  ⚔  COMBAT STARTED: " << BOLD << name
              << RESET << RED << " vs " << BOLD << enemy.GetName() << RESET << "\n";

    while (health > 0 && enemy.GetHealth() > 0) {
        if (!DamageSystem(enemy)) {
            break; 
        }

        if (enemy.GetHealth() <= 0) {
            std::cout << "\n" << GREEN << "  🏆 VICTORY! You defeated " << BOLD << enemy.GetName() << RESET << GREEN << "!\n" << RESET;
            break;
        }

        int damage = enemy.GetTotalAttack() - GetTotalDefense();
        if (damage < 0) damage = 0;
        health -= damage;

        std::cout << RED << "  🩸 " << enemy.GetName() << " strikes back for " << BOLD << damage
                  << RESET << RED << " damage! " << DIM << "(Your HP: " << health << ")" << RESET << "\n";

        if (health <= 0) {
            std::cout << "\n" << RED << "  💀 DEFEAT! You were slain by " << enemy.GetName() << ".\n" << RESET;
            std::exit(0);
        }
    }
}
int Character::Trade(Enemy& enemy, MyInventory& inv1, GameHard& difficulty, Objects* object, Item* item)
{
    using namespace UI;
    if (enemy.GetAttitude() < 1)
    {
        const int w = 52;
        std::cout << "\n" << RED << "┌" << Repeat("─", w - 2) << "┐\n";
        PrintBoxLine(BOLD + RED + "[!] Hostile attitude! Trading unavailable." + RESET, 42, w, RED);
        std::cout << RED << "└" << Repeat("─", w - 2) << "┘" << RESET << "\n";
        return 0;
    }

    MyInventory inv2;
    inv2.SetOwner(&enemy);
    enemy.SetInventory(&inv2);

    // Зберігаємо всі створені предмети, щоб гарантовано очистити некуплені
    std::vector<Object*> spawnedItems;
    int randomNumber = rand() % 11 + 1;
    spawnedItems.reserve(randomNumber);

    for (int i = 0; i < randomNumber; ++i) {
        Object* object_enemy = new Object();
        object_enemy->CreateObjectConstructor();
        inv2.AddItem(object_enemy);
        spawnedItems.push_back(object_enemy);
    }

    auto cleanup = [&](Item* keptItem) {
        enemy.SetInventory(nullptr); 
        for (Object* obj : spawnedItems) {
            if (obj != keptItem) {
                delete obj;
            }
        }
    };

    const int width = 50;
    std::cout << "\n" << GREEN << "╔" << Repeat("═", width - 2) << "╗\n";
    PrintBoxLine(BOLD + GREEN + enemy.GetName() + "'S SHOP" + RESET,
                 static_cast<int>(enemy.GetName().length()) + 7, width, GREEN);
    std::cout << GREEN << "╠" << Repeat("═", width - 2) << "╣" << RESET << "\n";

    for (int i = 0; i < inv2.GetCount(); ++i) {
        std::cout << GREEN << "  [" << std::setw(2) << (i + 1) << "] " << RESET;
        inv2.GetItem(i)->ShowInfo();
    }
    std::cout << GREEN << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";
    PrintBoxLine(DIM + "[0] Cancel trade" + RESET, 16, width, GREEN);
    std::cout << GREEN << "╚" << Repeat("═", width - 2) << "╝" << RESET << "\n";
    std::cout << DIM << "Select item > " << RESET;

    int choice = ChoiceFunction();
    if (choice == 0) {
        std::cout << DIM << "  [*] Trade canceled.\n" << RESET;
        cleanup(nullptr);
        return 0;
    }
    if (choice < 1 || choice > inv2.GetCount()) {
        std::cout << RED << "  [!] Invalid choice.\n" << RESET;
        cleanup(nullptr);
        return 0;
    }

    Item* selectedItem = inv2.GetItem(choice - 1);
    std::cout << "\n" << YELLOW << "  Selected: " << RESET;
    selectedItem->ShowInfo();
    std::cout << CYAN << "  Confirm trade? " << WHITE << "[1] Yes  [2] No > " << RESET;

    int tradeChoice = ChoiceFunction();
    if (tradeChoice == 1) {
        inv1.AddItem(selectedItem);

        std::cout << GREEN << "  [✓] Trade successful! Item added to your inventory.\n" << RESET;
        cleanup(selectedItem);
    } else {
        std::cout << DIM << "  [*] Trade canceled.\n" << RESET;
        cleanup(nullptr);
    }

    return 0;
}

void Character::Talk_About_Life(Quest& quest, GameHard& difficulty)
{
    using namespace UI;
    std::cout << "\n" << DIM << "┃ " << RESET << WHITE << "\"I've lived a long time and seen many things.\n"
              << DIM << "┃ " << RESET << WHITE << " Life is full of challenges, but also moments of joy.\n"
              << DIM << "┃ " << RESET << WHITE << " Remember to cherish the people around you and the experiences you have.\n"
              << DIM << "┃ " << RESET << WHITE << " If you want to succeed, you must be brave and persistent.\n"
              << DIM << "┃ " << RESET << WHITE << " And always remember, the journey is just as important as the destination.\"" << RESET << "\n\n";

    const int width = 42;
    std::cout << CYAN << "┌" << Repeat("─", width - 2) << "┐\n";
    PrintBoxLine(YELLOW + "[1]" + RESET + " What about locals",          21, width, CYAN);
    PrintBoxLine(YELLOW + "[2]" + RESET + " What about your profession", 28, width, CYAN);
    PrintBoxLine(YELLOW + "[3]" + RESET + " What about your life",       24, width, CYAN);
    PrintBoxLine(DIM    + "[4]" + RESET + " Leave",                      9, width, CYAN);
    PrintBoxLine(GREEN  + "[5]" + RESET + " Ask about the quest",        23, width, CYAN);
    std::cout << CYAN << "└" << Repeat("─", width - 2) << "┘" << RESET << "\n";

    int choice = ChoiceFunction<int>();
    std::cout << "\n";

    if (choice == 1) {
        std::cout << CYAN << "┃ " << RESET << "\"Locals are the heart of any community. They have their own stories, traditions, and ways of life.\n"
                  << CYAN << "┃ " << RESET << " It's important to respect and understand them, as they can offer valuable insights and assistance.\"\n";
    }
    else if (choice == 2) {
        std::cout << CYAN << "┃ " << RESET << "\"My profession has taught me discipline, skill, and the importance of continuous learning.\n"
                  << CYAN << "┃ " << RESET << " No matter what path you choose, dedication and passion will lead to mastery.\"\n";
    }
    else if (choice == 3) {
        std::cout << CYAN << "┃ " << RESET << "\"Life is a series of choices and experiences. Embrace both the good and the bad, for they shape who you are.\n"
                  << CYAN << "┃ " << RESET << " Always strive to be better than you were yesterday.\"\n";
    }
    else if (choice == 4) {
        std::cout << DIM << "┃ \"Farewell, traveler. May your journey be safe and your adventures grand.\"" << RESET << "\n";
    }
    else if (choice == 5) {
        quest.RandomizeQuest(difficulty);

        std::cout << YELLOW << "╔══════════════════════════════════════════╗\n"
                  << "║             " << BOLD << "AVAILABLE QUEST" << RESET << YELLOW << "              ║\n"
                  << "╠══════════════════════════════════════════╣" << RESET << "\n";
        quest.DisplayQuestInfo();
        std::cout << YELLOW << "╟──────────────────────────────────────────╢\n"
                  << "║ " << RESET << "Would you like to take this quest?       " << YELLOW << "║\n"
                  << "║   " << GREEN << "[1]" << RESET << " Yes, accept quest                  " << YELLOW << "║\n"
                  << "║   " << RED   << "[2]" << RESET << " No, decline                        " << YELLOW << "║\n"
                  << "║   " << DIM   << "[0]" << RESET << " Exit conversation                  " << YELLOW << "║\n"
                  << "╚══════════════════════════════════════════╝" << RESET << "\n";

        int questChoice = ChoiceFunction<int>();
        std::cout << "\n";

        switch (questChoice) {
            case 1:
                std::cout << GREEN << "[+] You have accepted the quest!" << RESET << "\n";
                quest.AddQuest(&quest);
                break;
            case 2:
                std::cout << YELLOW << "[-] You declined the quest." << RESET << "\n";
                break;
            case 0:
                std::cout << DIM << "[*] You chose to exit conversation." << RESET << "\n";
                return;
            default:
                std::cout << RED << "[!] Invalid choice." << RESET << "\n";
                break;
        }
    }
    else {
        std::cout << RED << "[!] Invalid choice." << RESET << "\n";
    }
}


void Menu(Enemy& enemy, Character& hero, MyInventory& inv1, GameHard& difficulty, Quest& quest, Objects* object, Item* item, Object* object_enemy)
{
    using namespace UI;
    const int width = 44;

    std::cout << "\n" << YELLOW << "┌" << Repeat("─", width - 2) << "┐\n";
    PrintBoxLine(BOLD + WHITE + "INTERACTION: " + YELLOW + enemy.GetName() + RESET,
                 13 + static_cast<int>(enemy.GetName().length()), width, YELLOW);
    std::cout << YELLOW << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";
    PrintBoxLine(CYAN  + "[1]" + RESET + " Talk",   8, width, YELLOW);
    PrintBoxLine(RED   + "[2]" + RESET + " Attack", 10, width, YELLOW);
    PrintBoxLine(GREEN + "[3]" + RESET + " Trade",  9, width, YELLOW);
    PrintBoxLine(DIM   + "[4]" + RESET + " Leave",  9, width, YELLOW);
    std::cout << YELLOW << "└" << Repeat("─", width - 2) << "┘" << RESET << "\n";
    std::cout << DIM << "Action > " << RESET;

    int choice = ChoiceFunction();
    std::cout << "\n";

    switch (choice)
    {
        case 1:
            hero.Talk(enemy, quest, difficulty);
            break;
        case 2:
            hero.Fight(enemy); // або DamageSystem(enemy), якщо треба лише 1 хід
            break;
        case 3:
            hero.Trade(enemy, inv1, difficulty, object, item);
            break;
        case 4:
            std::cout << DIM << "  🚪 You leave the area.\n" << RESET;
            break;
        default:
            std::cout << RED << "  [!] Invalid choice (1-4).\n" << RESET;
            break;
    }
}

int Character::Talk(Enemy& enemy, Quest& quest, GameHard& difficulty)
{
    using namespace UI;
    if (enemy.GetAttitude() < 1)
    {
        const int w = 52;
        std::cout << "\n" << RED << "┌" << Repeat("─", w - 2) << "┐\n";
        PrintBoxLine(BOLD + RED + "[!] Hostile attitude! You can't talk right now." + RESET, 46, w, RED);
        std::cout << RED << "└" << Repeat("─", w - 2) << "┘" << RESET << "\n";
        return 0;
    }

    const int width = 42;
    std::cout << "\n" << CYAN << "┌" << Repeat("─", width - 2) << "┐\n";
    PrintBoxLine(BOLD + WHITE + "DIALOGUE: " + CYAN + enemy.GetName() + RESET,
                 10 + static_cast<int>(enemy.GetName().length()), width, CYAN);
    std::cout << CYAN << "├" << Repeat("─", width - 2) << "┤" << RESET << "\n";
    PrintBoxLine(YELLOW + "[1]" + RESET + " Take a task",     15, width, CYAN);
    PrintBoxLine(GREEN  + "[2]" + RESET + " Talk about life", 19, width, CYAN);
    PrintBoxLine(DIM    + "[3]" + RESET + " Leave",           9, width, CYAN);
    std::cout << CYAN << "└" << Repeat("─", width - 2) << "┘" << RESET << "\n";
    std::cout << DIM << "Reply > " << RESET;

    int choice = ChoiceFunction();
    switch (choice)
    {
        case 1:
            for (int i = 0; i < 3; ++i) {
                std::cout << YELLOW << "\n  ─── Task #" << (i + 1) << " ───" << RESET << "\n";
                quest.RandomizeQuest(difficulty);
                quest.DisplayQuestInfo();
            }
            break;
        case 2:
            Character::Talk_About_Life(quest, difficulty);
            break;
        case 3:
            std::cout << DIM << "  You ended the conversation.\n" << RESET;
            break;
        default:
            std::cout << RED << "  [!] Wrong choice!\n" << RESET;
            break;
    }
    return 0;
}