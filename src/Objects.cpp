#include <iostream>
#include "Header.h"
#include <map> 
//Here will be functions for objects db and their abillities

struct ObjectStructBasic
{

    std::string name_object;
    std::string describtion_object;
    int gold_object;
    ObjectType objectType; // COMMON_OBJECT, QUEST_OBJECT, TREASURE, MISC 
    int health_object;
    int strength_object;
    int agility_object;
    int intelligence_object;
    int defense_object;
    bool isQuest_object;
    
};


static std::string ObjectTypeToString(ObjectType type) {
    switch (type) {
        case COMMON_OBJECT: return "Common"; break;
        case QUEST_OBJECT: return "Quest"; break;
        case TREASURE: return "Treasure"; break;
        case MISC: return "Miscellaneous"; break;
        default: return "Unknown"; break;
    }
}
 
static std::map<std::string, ObjectStructBasic>& GetObjectDB() {
    static std::map<std::string, ObjectStructBasic> gtodb;        //name of get object db
    if (gtodb.empty()) {
        gtodb = 
        {
            
            {"Amulet of Strength",{"Amulet of Strength", "A powerful amulet that enhances strength.", 50, COMMON_OBJECT, 10, 10, 10, 10, 0, false}}, 
            {"Ring of Agility",{"Ring of Agility", "A ring that increases agility.", 70, COMMON_OBJECT, 5, 5, 5, 5, 0, false}}, 
            {"Cloak of Invisibility",{"Cloak of Invisibility", "A cloak that makes the wearer invisible.", 100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}}, 
            {"Boots of Speed",{"Boots of Speed", "Boots that increase movement speed.", 50, COMMON_OBJECT, 0, 0, 0, 0, 0, false}}, 
            {"Staff of Wisdom",{"Staff of Wisdom", "A staff that enhances wisdom.", 200, COMMON_OBJECT, 15, 15, 15, 15, 0, false}}, 
            {"Sword of Flames",{"Sword of Flames", "A sword that deals fire damage.", 50, COMMON_OBJECT, 20, 20, 20, 20, 0, false}},
            {"Shield of Protection",{"Shield of Protection", "A shield that provides protection.", 40, COMMON_OBJECT, 0, 0, 0, 0, 0, false}}, 
            {"Helmet of Insight",{"Helmet of Insight", "A helmet that grants insight.", 40, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Gloves of Dexterity",{"Gloves of Dexterity", "Gloves that enhance dexterity.", 50, COMMON_OBJECT, 0, 0, 0, 0, 0, false}}, 
            {"Belt of Vitality",{"Belt of Vitality", "A belt that boosts vitality.", 40, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},

            //name + description + gold + rarity + health + strength + agility + intelligence + defense
            {"Apple", {"Apple", "A simple apple that restores health.", 1, COMMON_OBJECT, 5, 0, 0, 0, 0, false}},
            {"Bread", {"Bread", "A simple bread.", 2, COMMON_OBJECT, 2, 0, 0, 0, 0, false}},
            {"Banana", {"Banana", "A simple banana from warm counties", 3, COMMON_OBJECT, 4, 0, 0, 0, 0, false}},
            {"Orange", {"Orange", "A simple orange from warm counties", 4, COMMON_OBJECT, 6, 0, 0, 0, 0, false}},


            {"Sausage", {"Sausage", "A simple sausage.", 5, COMMON_OBJECT, 3, 0, 0, 0, 0, false}},
            {"Meat of deer", {"Meat of deer", "A simple meat from a deer.", 10, COMMON_OBJECT, 5, 0, 0, 0, 0, false}},

            {"Magic grass", {"Magic grass", "A rare grass with magical properties.", 20, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Magic flower", {"Magic flower", "A rare flower with magical properties.", 25, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Magic stone", {"Magic stone", "A rare stone with magical properties.", 30, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Magic stick", {"Magic stick", "A rare stick with magical properties.", 35, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare ore", {"Rare ore", "A rare ore used for crafting.", 40, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare gem", {"Rare gem", "A rare gem used for crafting.", 45, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare herb", {"Rare herb", "A rare herb used for crafting.", 50, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare feather", {"Rare feather", "A rare feather used for crafting.", 55, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare scale", {"Rare scale", "A rare scale used for crafting.", 60, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Rare claw", {"Rare claw", "A rare claw used for crafting.", 65, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Broken portal fragment", {"Broken portal fragment", "A fragment of a broken portal.", 45, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient coin", {"Ancient coin", "A coin from ancient times.", 50, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mystic crystal", {"Mystic crystal", "A crystal with mystical properties.", 75, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Enchanted feather", {"Enchanted feather", "A feather imbued with enchantments.", 80, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Dragon tooth", {"Dragon tooth", "A tooth from a dragon.", 90, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Phoenix claw", {"Phoenix claw", "A claw from a phoenix.", 100, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Celestial shard", {"Celestial shard", "A shard from the celestial realm.", 120, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient relic", {"Ancient relic", "A relic from ancient times.", 100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Enchanted amulet", {"Enchanted amulet", "An amulet with enchantments.", 150, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mystic orb", {"Mystic orb", "An orb with mystical powers.", 200, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Legendary sword", {"Legendary sword", "A sword of legendary status.", 250, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Dragon scale", {"Dragon scale", "A scale from a dragon.", 300, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Phoenix feather", {"Phoenix feather", "A feather from a phoenix.", 350, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Celestial crystal", {"Celestial crystal", "A crystal with celestial energy.", 400, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 450, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Enchanted ring", {"Enchanted ring", "A ring with enchantments.", 500, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Mystic staff", {"Mystic staff", "A staff with mystical powers.", 550, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Legendary shield", {"Legendary shield", "A shield of legendary status.", 600, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Dragon horn", {"Dragon horn", "A horn from a dragon.", 650, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Phoenix egg", {"Phoenix egg", "An egg from a phoenix.",700 , COMMON_OBJECT ,4 ,4 ,4 ,4 ,0, false}},
            {"Ethereal essence", {"Ethereal essence", "An essence from the ethereal plane.", 900, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial blade", {"Celestial blade", "A blade forged in celestial fires.", 1000, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mythical talisman", {"Mythical talisman", "A talisman of mythical significance.", 1100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 1200, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Legendary staff", {"Legendary staff", "A staff of legendary power.", 1300, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},

            {"Divine amulet",{"Divine amulet", "An amulet blessed by the divine.", 1400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial crown",{"Celestial crown", "A crown that channels celestial energy.", 1500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Time-worn relic",{"Time-worn relic", "A relic that has withstood the test of time.", 1500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient relic shard",{"Ancient relic shard", "A shard from an ancient relic.", 1600, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Legendary talisman",{"Legendary talisman", "A talisman of legendary significance.", 1700, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Divine orb",{"Divine orb", "An orb blessed by the divine.", 1800, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial amulet",{"Celestial amulet", "An amulet that channels celestial power.", 1900, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 2000, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient crown", {"Ancient crown", "A crown from an ancient civilization.", 2100, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.", 2600, COMMON_OBJECT, 0, 0, 0, 0, false}},

            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.", 2200, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.", 2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.", 2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.", 2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.", 2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},

            {"Legendary blade", {"Legendary blade", "A blade of legendary craftsmanship.", 2700, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Divine crown", {"Divine crown", "A crown blessed by the divine.", 2800, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.", 2900, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 3100, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.", 3200, COMMON_OBJECT, 0, 0, 0, 0,false}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.", 3300, COMMON_OBJECT ,4 ,4 ,4 ,4 ,false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT, 0, 0, 0, 0, false}},

            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.",	2200, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.",	2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.",	2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},

            {"Divine staff", {"Divine staff", "A staff blessed by the divine.",	2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.",	2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.",	2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.",	2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.",	2300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.",	2400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	2500, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},


            {"Legendary blade", {"Legendary blade", "A blade of legendary craftsmanship.", 2700, COMMON_OBJECT, 0, 0, 0, 0, 0 , false}},
            {"Divine crown", {"Divine crown", "A crown blessed by the divine.", 2800, COMMON_OBJECT, 0, 0, 0, 0, 0 , false}},
            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.", 2900, COMMON_OBJECT, 0, 0, 0, 0,0 , false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 3100, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.", 3200, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.", 3300, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Celestial orb", {"Celestial orb", "An orb that holds celestial power.", 1900, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical crown", {"Mythical crown", "A crown worn by mythical rulers.", 2000, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient scroll", {"Ancient scroll", "A scroll containing ancient wisdom.", 2100, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical talisman", {"Mythical talisman", "A talisman of mythical significance.",1000, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Legendary relic", {"Legendary relic", "A relic of legendary origin.", 1100, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Divine blade", {"Divine blade", "A blade blessed by the divine.", 1200, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Celestial staff", {"Celestial staff", "A staff that channels celestial energy.", 1300, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Mythical crown", {"Mythical crown", "A crown worn by mythical rulers.", 1400, COMMON_OBJECT, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600 , COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},
            {"Divine orb", {"Divine orb", "An orb blessed by the divine.", 1800, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial amulet", {"Celestial amulet", "An amulet that channels celestial power.", 1900, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 2000, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient crown", {"Ancient crown", "A crown from an ancient civilization.", 2100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	26, COMMON_OBJECT ,4 , 0 , 0 , 0 , 0 , false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 1200, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Legendary staff", {"Legendary staff", "A staff of legendary power.", 1300, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Divine amulet", {"Divine amulet", "An amulet blessed by the divine.", 1400, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial crown", {"Celestial crown", "A crown that channels celestial energy.", 1500, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Time-worn relic", {"Time-worn relic", "A relic that has withstood the test of time.", 1500, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient relic shard", {"Ancient relic shard", "A shard from an ancient relic.", 1600, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Legendary talisman", {"Legendary talisman", "A talisman of legendary significance.", 1700, COMMON_OBJECT,0, 0, 0, 0, 0, false}},
            {"Divine orb", {"Divine orb", "An orb blessed by the divine.",1800, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial amulet", {"Celestial amulet", "An amulet that channels celestial power.", 1900, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 2000, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient crown", {"Ancient crown", "A crown from an ancient civilization.", 2100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.", 2600, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.", 2200, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 2300, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 2400, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.", 2500, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	2600 , COMMON_OBJECT ,4 , 0 , 0 , 0 , false}},

            {"Legendary blade", {"Legendary blade", "A blade of legendary craftsmanship.",	2700 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Divine crown", {"Divine crown", "A crown blessed by the divine.",	2800 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.",	2900 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.",	3100 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.",	3200 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.",	3300 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Celestial orb", {"Celestial orb", "An orb that holds celestial power.",	1900 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Mythical crown", {"Mythical crown", "A crown worn by mythical rulers.",	2000 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Ancient scroll", {"Ancient scroll", "A scroll containing ancient wisdom.",	2100 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Ancient amulet",{"Ancient amulet", "An amulet from an ancient civilization.",	2600, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Legendary blade",{"Legendary blade", "A blade of legendary craftsmanship.", 2700, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},
            {"Divine crown",{"Divine crown", "A crown blessed by the divine.", 2800, COMMON_OBJECT, 0, 0, 0, 0, 0,false}},

            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.", 2900, COMMON_OBJECT,0, 0, 0, 0, 0, false}},
            {"Ancient tome", {"Ancient tome", "A tome containing ancient knowledge.", 3100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.", 3200, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.", 3300, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Celestial orb", {"Celestial orb", "An orb that holds celestial power.", 1900, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Mythical crown", {"Mythical crown", "A crown worn by mythical rulers.", 2000, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Ancient scroll", {"Ancient scroll", "A scroll containing ancient wisdom.", 2100, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},

            {"Enchanted staff", {"Enchanted staff", "A staff imbued with magical energy.", 2200, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},            {"Legendary amulet", {"Legendary amulet", "An amulet of legendary power.", 2300, COMMON_OBJECT, 0, 0, 0, 0, 0, false}},
            {"Divine relic", {"Divine relic", "A relic blessed by the divine.",	2400 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Celestial crown", {"Celestial crown", "A crown that channels celestial energy.",	2500 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Mythical blade", {"Mythical blade", "A blade of mythical origin.",	2600 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Ancient artifact",{"Ancient artifact", "An artifact from an ancient civilization.",2700, COMMON_OBJECT, 4, 0, 0, 0,0, false}},
            {"Legendary talisman", {"Legendary talisman", "A talisman of legendary significance.", 2800, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Divine orb", {"An orb blessed by the divine.", 2900, COMMON_OBJECT, 4, 0, 0, 0, 0,0, false}},
            {"Celestial amulet", {"An amulet that channels celestial power.", 3000, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 3100, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Ancient crown", {"Ancient crown","A crown from an ancient civilization.", 3200, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.", 3300, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 3400, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 3500 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.",	3600 , COMMON_OBJECT ,4 ,4 ,4 ,4 , false}},
            {"Ancient amulet", {"Ancient amulet", "An amulet from an ancient civilization.",	3700,COMMON_OBJECT, 4, 0, 0, 0, 0,0, false}},
            {"Legendary blade", {"Legendary blade", "A blade of legendary craftsmanship.",  3700, COMMON_OBJECT, 0, 0, 0, 0,0, false}},    
            {"Divine crown", {"Divine crown", "A crown blessed by the divine.", 3800, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Celestial scroll", {"Celestial scroll", "A scroll that channels celestial knowledge.", 3900, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Mythical relic", {"Mythical relic", "A relic of mythical origin.", 4000, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Ancient crown", {"Ancient crown", "A crown from an ancient civilization.", 4100, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Legendary scroll", {"Legendary scroll", "A scroll of legendary knowledge.", 4200, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Divine staff", {"Divine staff", "A staff blessed by the divine.", 4300, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Celestial talisman", {"Celestial talisman", "A talisman that channels celestial energy.", 4400, COMMON_OBJECT, 0, 0, 0, 0,0, false}},
            {"Mythical orb", {"Mythical orb", "An orb of mythical power.", 4500, COMMON_OBJECT, 0, 0, 0, 0,0, false}}
        };
    }   

        return gtodb;
}
 


std::string Object::RandomizeObject(GameHard& difficulty, Character& hero, Item* item) 
{
    (void)hero;
    (void)item;
    auto& gtodb = GetObjectDB();

    std::string objects[] = {   //List of obkects
       "Amulet of Strength", "Ring of Agility", "Cloak of Invisibility", "Boots of Speed", "Staff of Wisdom",
        "Sword of Flames", "Shield of Protection", "Helmet of Insight", "Gloves of Dexterity", "Belt of Vitality",
        "Apple", "Bread", "Banana", "Orange", "Sausage", "Meat of deer", "Meat of boar",
        "Magic grass", "Magic flower", "Magic stone", "Magic stick", "Rare ore", 
        "Broken portal fragment", "Festival ingredient",
        "Ancient relic", "Enchanted amulet", "Mystic orb", "Legendary sword",
        "Dragon scale", "Phoenix feather", "Celestial crystal",
        "Ancient tome", "Mythical artifact", "Divine relic", "Legendary crown",
        "Ethereal essence", "Celestial blade", "Time-worn relic", "Alchemist's supplies", "Enchanted gemstone", "Runic tablet", "Mystical amulet",
        "Ancient artifact", "Legendary relic", "Divine talisman", "Celestial orb", "Mythical crown", "Ancient scroll", "Enchanted staff", "Legendary amulet", "Divine relic",
        "Celestial crown", "Mythical blade", "Ancient artifact", "Legendary talisman", "Divine orb", "Celestial amulet", "Mythical relic", "Ancient crown", "Legendary scroll", "Divine staff", "Celestial talisman", "Mythical orb",
        "Ancient amulet", "Legendary blade", "Divine crown", "Celestial scroll", "Mythical relic", "Ancient crown", "Legendary scroll", "Divine staff", "Celestial talisman", "Mythical orb", "Ancient amulet", "Legendary blade", "Divine crown", "Celestial scroll", 
        "Mythical relic", "Ancient crown", "Legendary scroll", "Divine staff", "Celestial talisman",    
        "Mythical orb", "Ancient amulet", "Legendary blade", "Divine crown", "Celestial scroll ",
        "Mythical relic", "Ancient crown", "Legendary scroll", "Divine staff", "Celestial talisman", 
        "Mythical orb", "Ancient amulet", "Legendary blade", "Divine crown", "Celestial scroll", "Mythical relic", 
        "Ancient crown", "Legendary scroll", "Divine staff", "Celestial talisman", "Mythical orb", "Ancient amulet", "Legendary blade", 
        "Divine crown", "Celestial scroll",
        "Mythical relic", "Ancient crown", "Legendary scroll", "Divine staff", 
        "Celestial talisman", "Mythical orb"
        };

        this -> name_object = objects[rand() % (sizeof(objects) / sizeof(objects[0]))];
        auto it = gtodb.find(name_object);
        if (it != gtodb.end()) {
        name_object = it->second.name_object;  
        describtion_object = it->second.describtion_object; 
        price_object = it->second.gold_object;
        objectType = it->second.objectType;        
        health_object = it->second.health_object;
        strength_object = it->second.strength_object;
        agility_object = it->second.agility_object;
        intelligence_object = it->second.intelligence_object;
        defense_object = it->second.defense_object;
        isQuest_object = it->second.isQuest_object;
    }
return name_object;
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
    std::cout << "│  Type     : " << ObjectTypeToString(objectType) << "\n";
    std::cout << "│  Value    : " << price_object << " gold\n";
    std::cout << "└───────────────────────────────────────────────────┘\n\n";
}



void Object::ShowInfo() const {
    std::cout << "\n┌───────────────────────────────────────────────────┐\n";
    std::cout << "│              ARTIFACT CHARACTERISTICS             │\n";
    std::cout << "├───────────────────────────────────────────────────┤\n";
    std::cout << "│  Artifact : " << name_object << "\n";
    std::cout << "│  Description: " << describtion_object << "\n";
    std::cout << "│  Type     : " << ObjectTypeToString(objectType) << "\n";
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

