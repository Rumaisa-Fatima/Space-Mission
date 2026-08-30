
#include "space_mission.h"
#include <stdio.h>

/*
 * Function name: run_countdown
 * Purpose: The function return different messages based on the countdown value
 *
 * Parameter(s):
 *  count: An integer representing the current countdown value. Positive numbers count down to launch, negative indicates problem
 *
 * Return Value(s):
 * The if statement returns string message describing tthe current launch phase after the condition
 *
 *
*/

const char* run_countdown(int count){
  if(count > 10){
   return "Preparing systems... too early to launch";
  }else if (count >= 6){
    return "Final system checks";
  }else if (count >=1){
    return "Engines starting";
  }else if (count == 0){
    return "Liftoff!";
  }else{
    return "Abort!";
  }
}

/*
 * Function name: run_launch_sequence
 * Purpose: prints a rocke launch countdown sequence. It counts down from the sttarting number to zero, displaying the status at each step.
 *
 * Parameter(s):
 *  start_count: An integer representing where the countdown begins. The function will countdown from this number to zero
 *
 * Return Value(s):
 * No return values because it is a void function
 *
 *
*/

void run_launch_sequence(int start_count){
  for (int i = start_count; i >= 0; i--){ //loops it from the start_count till it reaches 0
    const char* status = run_countdown(i);
    printf("T-%d: %s\n", i, status); //prints the status before launching from the string messages

  }
}
/*
 * Function name: charge_solar_cells
 * Purpose:Gradually charges a spacecraft's core energy until it reaches the target energy.
 *
 * Parameter(s):
 *  core_energy: A pointer to a float representing the current energy level. the value will increase during charging.
 *  target_energy: A float representing the desired maximum energy level.
 *  charge_rate: A float representing how much energy is added in each cycle
 *
 * Return Value(s):
 * an interger counting how many cycles did it go through
 *
 *
*/

int charge_solar_cells(float *core_energy, float target_energy, float charge_rate){
  int counter = 0; //keeps track of how many cycles happen

  while (*core_energy < target_energy){ //keeps looping until the target energy is reached
    *core_energy = *core_energy + charge_rate; //increase core energy by change rate

    if(*core_energy > target_energy){ //if energy goes voer the target, cap it at the target value
      *core_energy = target_energy;
    }
    counter++;
  }
  return counter; // return total number of cycles
}
/*
 * Function name: simulate_asteroid_rendezvous
 * Purpose: makes two asteroids move towards each other in space. Asteriod A moves to the right, Asteroid B moves to the left until they reach a safe distance.
 *
 * Parameter(s):
 *  pos_A: A pointer to a float representing Asteroid A's starting position
 *  pos_B: A pointer to a float representing Asteroid B's starting position
 *  velocity_A: A float representing how fast Asteroid A moves right each cycle
 *  velocity_B: A float representing how fast Asteroid B moves left each cycle
 *  safety_threshold: A float representing the minimum safe distance between the asteroids so they don't collide
 *
 *
 * Return Value(s):
 * A float representing the final distance between the two asteroids. This will be greater than or equal to the safety_threshold.
 *
 *
*/

float simulate_asteroid_rendezvous(float *pos_A, float *pos_B, float velocity_A, float velocity_B, float safety_threshold){

  while ((*pos_B - *pos_A) > safety_threshold){ //loop while asteroids are farther apart than safety distance 
    if ((*pos_B - velocity_B) - (*pos_A + velocity_A) <= safety_threshold){
      break; //stop if the next move will make them collide
    }
    *pos_A = *pos_A + velocity_A; // move asteroid A forward
    *pos_B = *pos_B - velocity_B; //move asteroid B backward
  }
  return (*pos_B - *pos_A); //return the final distance
}
/*
 * Function name: survive_asteroid_field
 * Purpose: makes a spacecraft traveling through a dangerous asteroid field
 *
 * Parameter(s):
 *  core_energy:A pointer to a float representing the ship's current energy. Decreases each cycle due to the base energy drain
 *  hull_integrity: A pointer to a double representing the ship's structural health. Decreases when hit by asteroid waves.
 *  mission_cycles: An integer representing total number of cycles to produce
 *  base_energy_drain: A float representing energy lost during each normal cycle
 *  wave_frequency: An integer representing how often damage waves happen. If 0, no damage waves occur
 *  damage_per_wave: A double representing hull damage from eahc asteroid wave.
 *
 * Return Value(s):
 * A double representing the final hull integrity after surviving the mission. Returns 0.0 or negitive if the ship was destroyed
 *
*/
double survive_asteroid_field(float *core_energy, double *hull_integrity, int mission_cycles, float base_energy_drain, float damage_per_wave, int wave_frequency){


for (int cycle = 1; cycle <= mission_cycles; cycle++){ //go through each mission cycle
    *core_energy = *core_energy - base_energy_drain;//use some energy every cycle

    if (wave_frequency > 0 && (cycle % wave_frequency == 0)){ //on hazard waves cycles it reducdes hull integrity
      *hull_integrity = *hull_integrity - damage_per_wave;

        if(*hull_integrity <= 0.0){ 
           break;
        }
    }

    if (*core_energy <= 0.0 || *hull_integrity <= 0.0){ //stop the loop early if the ships energy runs out or the hull is destroyed
      break;
    }

  }
  return *hull_integrity;
}

