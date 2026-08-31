# Space-Mission

## Space Mission

A command-line simulation of a spacecraft mission written in C, covering launch countdowns, solar charging, and navigating an asteroid field.

## Features

* Countdown status messages based on the current count (early prep, final checks, engine start, liftoff, or abort)
* Full launch sequence printout counting down from a starting number to zero
* Solar cell charging simulation that gradually raises core energy to a target level and reports cycles needed
* Asteroid rendezvous simulation where two asteroids move toward each other until reaching a safe distance
* Asteroid field survival simulation tracking energy drain and periodic hull damage over multiple mission cycles

## Technologies Used

* C
* Pointers for in-place state updates (energy, hull integrity, positions)
* Modular header/source file structure

## Project Structure

* `main.c` – test driver that exercises each task with sample values and prints results
* `space_mission.c` – implementation of the mission functions (countdown, launch sequence, solar charging, asteroid rendezvous, asteroid field survival)
* `space_mission.h` – header file declaring the mission functions


## How to Run

1. Clone this repository.
2. Make sure a C compiler (e.g. gcc) is installed.
3. Compile the program:

```
gcc main.c space_mission.c -o space_mission
```

4. Run the program:

```
./space_mission
```

## Sample Output

1. Countdown messages for various count values
2. A full launch sequence from T-12 to liftoff
3. Solar charging cycles and final energy level
4. Final asteroid positions and distance after rendezvous
5. Two asteroid field scenarios — one where the ship survives and one where the hull fails
