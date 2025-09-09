#include "poke.h"

using namespace std;

// pokemon data defined by Github Copilot
array<string, 6> get_poke_names(){
    return { "Bulbasaur", "Charmander", "Squirtle", "Pikachu", "Eevee", "Mewtwo" };
}
array<string, 6> get_poke_types(){
    return { "Grass/Poison", "Fire", "Water", "Electric", "Normal", "Psychic" };
}
array<array<string, 4>, 6> get_poke_moves(){
    return {{
        { "Tackle", "Growl", "Vine Whip", "Razor Leaf" },               // Bulbasaur
        { "Scratch", "Growl", "Ember", "Flamethrower" },                // Charmander
        { "Tackle", "Tail Whip", "Water Gun", "Bubble" },               // Squirtle
        { "Quick Attack", "Thunder Shock", "Thunderbolt", "Agility" },  // Pikachu
        { "Tackle", "Tail Whip", "Bite", "Swift" },                     // Eevee
        { "Confusion", "Psychic", "Shadow Ball", "Recover" }            // Mewtwo
    }};
}


// DEFINE OTHER FUNCTIONS FROM HEADER HERE