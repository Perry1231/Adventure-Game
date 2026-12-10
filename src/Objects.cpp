#include <iostream>
#include "Header.h"
#include <map> 
//Here will be functions for objects db and their abillities

struct ObjectStructBasic
{
    std::string name_object;
    std::string describtion_object;
    int gold_object;
    int rarityType_object;
    int health_object;
    int strength_object;
    int agility_object;
    int intelligence_object;
    int defense_object;
    
};

static std::map<std::string, ObjectStructBasic>& GetObjectDB() {
    static std::map<std::string, ObjectStructBasic> gtodb;        //name of get object db
    if (gtodb.empty()) {
        gtodb = 
        {
            
            {"Amulet of Strength", {"Amulet of Strength", "A powerful amulet that enhances strength.", 50, 3, 10, 10, 10, 10}}, 
            {"Ring of Agility", {"Ring of Agility", "A ring that increases agility.", 70, 3, 5, 5, 5, 5}}, 
            {"Cloak of Invisibility", {"Cloak of Invisibility", "A cloak that makes the wearer invisible.", 100, 3, 0, 0, 0, 0}}, 
            {"Boots of Speed", {"Boots of Speed", "Boots that increase movement speed.", 50, 3, 0, 0, 0, 0}}, 
            {"Staff of Wisdom", {"Staff of Wisdom", "A staff that enhances wisdom.", 200, 3, 15, 15, 15, 15}}, 
            {"Sword of Flames", {"Sword of Flames", "A sword that deals fire damage.", 50, 2, 20, 20, 20, 20}},
            {"Shield of Protection", {"Shield of Protection", "A shield that provides protection.", 40, 2, 0, 0, 0, 0}}, 
            {"Helmet of Insight", {"Helmet of Insight", "A helmet that grants insight.", 40, 3, 0, 0, 0, 0}}, 
            {"Gloves of Dexterity", {"Gloves of Dexterity", "Gloves that enhance dexterity.", 50, 3, 0, 0, 0, 0}}, 
            {"Belt of Vitality", {"Belt of Vitality", "A belt that boosts vitality.", 40, 3, 0, 0, 0, 0}},

            //name + description + gold + rarity + health + strength + agility + intelligence + defense
            {"Apple", {"Basic apple", "A simple apple that restores health.", 1, 1, 5, 0, 0, 0}},
            {"Bread", {"Basic bread", "A simple bread.", 2, 1, 2, 0, 0, 0}},
            {"Banana", {"Simple banana", "A simple banana from warm counties", 3, 1, 4, 0, 0, 0}},
            {"Orrange", {"Simple orange", "A simple orange from warm counties", 4, 1, 6, 0, 0, 0}},
            {"Sausage", {"Simple sausage", "A simple sausage.", 5, 1, 3, 0, 0, 0}},
            {"Meat of deer", {"Meat of deer", "A simple meat from a deer.", 10, 1, 10, 0, 0, 0}},
            {"Meat of boar", {"Meat of boar", "A simple meat from a boar.", 15, 1, 15, 0, 0, 0}},

            {"Magic grass", {"Magic grass", "A rare grass with magical properties.", 20, 2, 0, 0, 0, 0}},
            {"Magic flower", {"Magic flower", "A rare flower with magical properties.", 25, 2, 0, 0, 0, 0}},
            {"Magic stone", {"Magic stone", "A rare stone with magical properties.", 30, 2, 0, 0, 0, 0}},
            {"Magic stick", {"Magic stick", "A rare stick with magical properties.", 35, 2, 0, 0, 0, 0}},
            {"Rare ore", {"Rare ore", "A rare ore used for crafting.", 40, 2, 0, 0, 0, 0}},
            {"Broken portal fragment", {"Broken portal fragment", "A fragment of a broken portal.", 45, 2, 0, 0, 0, 0}},
            {"Festival ingredient", {"Festival ingredient", "An ingredient used in festivals.", 50, 2, 0, 0, 0, 0}},

            {"Ancient relic", {"Ancient relic", "A relic from ancient times.", 100, 3, 0, 0, 0, 0}},
            {"Enchanted amulet", {"Enchanted amulet", "An amulet with enchantments.", 150, 3, 0, 0, 0, 0}},
            {"Mystic orb", {"Mystic orb", "An orb with mystical powers.", 200, 3, 0, 0, 0, 0}},
            {"Legendary sword", {"Legendary sword", "A sword of legendary status.", 250, 3, 0, 0, 0, 0}},
            {"Dragon scale", {"Dragon scale", "A scale from a dragon.", 300, 3, 0, 0, 0, 0}},
            {"Phoenix feather", {"Phoenix feather", "A feather from a phoenix.", 350, 3, 0, 0, 0, 0}},
            {"Celestial crystal", {"Celestial crystal", "A crystal with celestial energy.", 400, 3, 0, 0, 0, 0}},

            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 500, 4, 0, 0, 0, 0}},
            {"Mythical artifact", {"Mythical artifact", "An artifact of mythical origin.", 600, 4, 0, 0, 0, 0}},
            {"Divine relic", {"Divine relic", "A relic with divine power.", 700, 4, 0, 0, 0, 0}},
            {"Legendary crown", {"Legendary crown", "A crown of legendary kings.", 800, 4, 0, 0, 0, 0}},
            {"Ethereal essence", {"Ethereal essence", "An essence from the ethereal plane.", 900, 4, 0, 0, 0, 0}},
            {"Celestial blade", {"Celestial blade", "A blade forged in celestial fires.", 1000, 4, 0, 0, 0, 0}},
            {"Time-worn relic", {"Time-worn relic", "A relic that has withstood the test of time.", 1100, 4, 0, 0, 0, 0}},
            {"Alchemist's supplies", {"Alchemist's supplies", "A set of tools for alchemical experiments.", 1200, 4, 0, 0, 0, 0}},
            {"Enchanted gemstone", {"Enchanted gemstone", "A gemstone imbued with magical properties.", 1300, 4, 0, 0, 0, 0}},
            {"Runic tablet", {"Runic tablet", "A tablet inscribed with ancient runes.", 1400, 4, 0, 0, 0, 0}},
            {"Mystical amulet", {"Mystical amulet", "An amulet that channels mystical energies.", 1500, 4, 0, 0, 0, 0}},
            {"Ancient artifact", {"Ancient artifact", "An artifact from a long-lost civilization.", 1600, 4, 0, 0, 0, 0}},
            {"Legendary relic", {"Legendary relic", "A relic of legendary significance.", 1700, 4, 0, 0, 0, 0}},
            {"Divine talisman", {"Divine talisman", "A talisman blessed by the divine.", 1800, 4, 0, 0, 0, 0}},
            {"Celestial orb", {"Celestial orb", "An orb that holds celestial power.", 1900, 4, 0, 0, 0, 0}},
            {"Mythical crown", {"Mythical crown", "A crown worn by mythical rulers.", 2000, 4, 0, 0, 0, 0}},
            {"Ancient scroll", {"Ancient scroll", "A scroll containing ancient wisdom.", 2100, 4, 0, 0, 0, 0}},
            {"Enchanted staff", {"Enchanted staff", "A staff imbued with magical energy.", 2200, 4, 0, 0, 0, 0}},
            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.", 2300, 4, 0, 0, 0, 0}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.", 2400, 4, 0, 0, 0, 0}},
            {"Celestial crown", {"Celestial crown", "A crown that channels celestial energy.", 2500, 4, 0, 0, 0, 0}},
            {"Mythical blade", {"Mythical blade", "A blade of mythical origin.", 2600, 4, 0, 0, 0, 0}},
            {"Ancient artifact", {"Ancient artifact", "An artifact from an ancient civilization.", 2700, 4, 0, 0, 0, 0}},
            {"Legendary talisman", {"Legendary talisman", "A talisman of legendary significance.", 2800, 4, 0, 0, 0, 0}},
            {"Divine orb", {"Divine orb", "An orb blessed by the divine.", 2900, 4, 0, 0, 0, 0}},
            {"Celestial amulet", {"Celestial amulet", "An amulet that channels celestial power.", 3000, 4, 0, 0, 0, 0}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 3100, 4, 0, 0, 0, 0}},
            {"Ancient crown", {"Ancient crown", "A crown from an ancient civilization.", 3200, 4, 0, 0, 0, 0}},
            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.", 3300, 4, 0, 0, 0, 0}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 3400, 4, 0, 0, 0, 0}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 3500, 4, 0, 0, 0, 0}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.", 3600, 4, 0, 0, 0, 0}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.", 3700, 4, 0, 0, 0, 0}},
            {"Legendary blade", {"Legendary blade", "A blade of legendary craftsmanship.", 3800, 4, 0, 0, 0, 0}},
            {"Divine crown", {"Divine crown", "A crown blessed by the divine.", 3900, 4, 0, 0, 0, 0}},
            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.", 4000, 4, 0, 0, 0, 0}}
        };
    }
     return gtodb;
}

std::string Object::RandomizeObject(GameHard& difficulty) 
{

    auto& gtodb = GetObjectDB();

    std::string task_ob_ch[] = {   //List of tasks
       "Collect Magic Sticks" , "Collect Magic Stones", "ColLect Magic Items", "ColLect Magic Grass", "Collect Magic Flowers",
        "Collect Rare Ores", "Collect Broken Portal Fragments", "Collect Festival Ingredients"
    };

    std::string chosen_name_t;
    name_object = task_ob_ch[rand() % std::size(task_ob_ch)];    
    
    auto it = gtodb.find(chosen_name_t);
    if (it != gtodb.end()) {
        price_object = it->second.gold_object;                     
        
  
        price_object = price_object / difficulty.GetDifficultyLevel();
    }

    chosen_name_t = name_object;
    return chosen_name_t;
}



void Object::CreateObjectConstructor()
{

}




void Object::DisplayObjectStats()
{
std::cout << "\n┌───────────────────────────────────────────────────┐\n";
    std::cout << "│              OBJECT CHARACTERISTICS             │\n";
    std::cout << "├───────────────────────────────────────────────────┤\n";
    std::cout << "│  Object : " << name_object << "\n";
    std::cout << "│  Description: " << describtion_object << "\n";
    std::cout << "│  Rarity   : " << rarityType_object << "\n";
    std::cout << "│  Value    : " << price_object << " gold\n";
    std::cout << "└───────────────────────────────────────────────────┘\n\n";
}



void Object::ShowInfo() const {
    std::cout << "\n┌───────────────────────────────────────────────────┐\n";
    std::cout << "│              ARTIFACT CHARACTERISTICS             │\n";
    std::cout << "├───────────────────────────────────────────────────┤\n";
    std::cout << "│  Artifact : " << name_object << "\n";
    std::cout << "│  Description: " << describtion_object << "\n";
    std::cout << "│  Type     : " << GetType() << "\n";
    std::cout << "│  Value    : " << price_object << " gold\n";
    std::cout << "└───────────────────────────────────────────────────┘\n\n";
}


void Object::Use() {// !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    std::cout << "\n┌───────────────────────────────────────────────────┐\n";
    if (!owner_p) {
        std::cout << "│  Artifact " << name_object << " has no owner!\n";
        std::cout << "└───────────────────────────────────────────────────┘\n";
        return;
    }

    std::cout << "│  Using artifact: " << name_object << "!\n";
    std::cout << "└───────────────────────────────────────────────────┘\n";
}

void Object::Reset() {// !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    std::cout << "\n┌───────────────────────────────────────────────────┐\n";
    std::cout << "│  Resetting artifact: " << name_object << "!\n";
    std::cout << "└───────────────────────────────────────────────────┘\n";
}

int Object::AddObject(MyInventory& inv1, Item* item) {
    return inv1.AddItem(objects[count_object] = dynamic_cast<Object*>(item));  
}


void Object::DeleteObject(MyInventory& inv1, int id) {
    inv1.DelItem(objects[id]->GetItemId());
}

