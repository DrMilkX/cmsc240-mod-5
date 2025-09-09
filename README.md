# Module 5 - Pokemon PC

**Create a simulation of a Pokemon PC.**
- Allow trainers to send Pokemon from their party to their PC, and vice versa.
- Allow them to see the data of Pokemon currently in their party.


## Code

[main.cpp](main.cpp) and the paired code [poke.cpp](poke.cpp) and its header [poke.h](poke.h) are given as starter code. Fill in the functions prototyped in the header file and finish the full functionality in `main.cpp`.
You can make as many additional functions as you want or change the default code, so long as it's commented and compiles without errors!

## Commands

6 commands are required to be implemented for this code.
1. **Show PC** - Shows all the Pokemon currently in the PC
2. **Show Party** - Shows all the Pokemon currently in the party
3. **Show Pokemon** - Shows all the data for a specific (by index) Pokemon in the party
4. **Send Pokemon to PC** - Sends a Pokemon (given by index) from the party to the PC
5. **Send Pokemon to Party** - Sends a Pokemon (given by index) from the PC to the party
6. **Exit** - Exits the Pokemon PC (given to you already)


## Rules

- Do NOT change the header file
- You are allowed to use any resource so long as it follows the course syllabus and any external resource is cited in both the code (as a comment) and the README.md file.
- Only built-in libraries are allowed. Your program should not and cannot use anything that must be installed from an external source.

## Example

[poke_pc_KEY](poke_pc_KEY) is given as an example output file of what your final code should look like. The print messages can be different, but the general functionality should be the same. The commands should access the Pokemon the way they are listed in the party and the PC *NOT* in the pre-set array given. The values in the vectors PC and party refer to the indices of these elements.


## Edge Cases 

The code is still functional and does not allow the user to input a value but instead returns a different message on 3 occasions: 

1. If the party is empty (Show Pokemon, Show party, Send Pokemon to PC)

2. If the PC is empty (Show PC, Send Pokemon to Party)

3. If there is an invalid index given -- e.g. out of bounds (any option, including the menu)

## Rubric ( 20 Points total )

| Points | Criteria |
| :----: | :------- |
| **9 pts** | All 6 commands function as intended and return accurate responses (1.5 points each) |
| **4 pts** | Edge cases are accounted for and handled appropriately (invalid index, empty pc, empty party) |
| **3 pts** | All functions pre-defined in the header [poke.h](poke.h) are implemented in [poke.cpp](poke.cpp) |
| **2 pts** | [poke.h](poke.h) is unchanged |
| **1 pt** | Name, date, and program description is given |
| **1 pt** | Code is thoroughly commented |

*Modifying the README.md is not necessary for this module -- but feel free to do so if you'd like*

*Cite any AI or external sources used in the comments of your code*

## Bonus Challenges

- Add an option that swaps the order of 2 Pokemon in the party
- Add an option to move all the Pokemon from the PC to the party or from the party to the PC when specified
