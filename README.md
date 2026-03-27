# Pokémon Battle Outcome Predictor ⚔️

A terminal-based C++ program that predicts the winner of a battle between two Pokémon. This project is a great demonstration of complex conditional logic (`if/else` chains), mathematical power scaling, and game mechanics simulation.

## 📝 About the Project

The program takes various stats for two competing Pokémon, including their Name, Level, HP, Type (Fire, Water, Grass, Electric, Flying, Normal), and Evolution status. It then calculates their base and battle power, applies Type Effectiveness multipliers (e.g., Water beats Fire), and predicts the winner based on the final effective power.

## 🚀 Features & Concepts Used

* **Complex Control Flow:** Extensive nested `if/else` statements to determine type advantages/disadvantages correctly.
* **Algorithmic Scoring:** Calculates a "Battle Power" using a custom formula `(2 * Level + HP + Evolution Bonus)`.
* **Dynamic Special Conditions:** Evaluates the match to trigger unique statuses such as:
  * *Underdog Victory!* (Winning against a Pokémon 15+ levels higher)
  * *Mutual Exhaustion!* (Both Pokémon below 20% HP)
  * *Critical State!* (Winning with low HP)
  * *Perfect Condition!* (Winning with max HP and fully evolved)

## 🕹️ How to Use

1. Run the program in your terminal.
2. Enter the stats for Player 1's Pokémon (Name, Level, HP, Type ID, Evolution Status).
3. Enter the stats for Player 2's Pokémon.
4. The program will output a detailed `=== Battle Report ===` showing individual effective powers, the power difference, and the final victory category (Close Call, Decisive Victory, Dominant Victory) along with any special conditions met.

## 💻 How to Run

Compile and run the code using your terminal:

```bash
g++ main.cpp -o pokemon_battle
./pokemon_battle
