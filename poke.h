#include <iostream>
#include <string>
#include <vector>
#include <array>

using namespace std;

// function prototypes for pokemon data
array<string, 6> get_poke_names();                  // returns an array of 6 pokemon names
array<string, 6> get_poke_types();                  // returns an array of 6 pokemon types
array<array<string, 4>, 6> get_poke_moves();        // returns a 2D array of 6 pokemon moves (4 moves each)

// pokemon functions for use with the PC (you write these!)
void show_PC(vector<int> PC);                                // shows all pokemon in the PC in order
void show_party(vector<int> party);                          // shows all pokemon in the party in order
void show_pokemon(int poke_index);                           // shows only a pokemon from the party at the given index