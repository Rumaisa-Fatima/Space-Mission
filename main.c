#include "space_mission.h"

int main(void) {

    // --- Testing Task 1: run_countdown ---
    printf("--- Testing Task 1: run_countdown ---\n");
    printf("Count > 10: %s\n", run_countdown(12));
    printf("Count = 10: %s\n", run_countdown(10));
    printf("Count = 6:  %s\n", run_countdown(6));
    printf("Count = 5:  %s\n", run_countdown(5));
    printf("Count = 1:  %s\n", run_countdown(1));
    printf("Count = 0:  %s\n", run_countdown(0));
    printf("Count < 0:  %s\n", run_countdown(-5));
    printf("\n");

    // --- Testing Task 2: run_launch_sequence ---
    printf("--- Testing Task 2: run_launch_sequence ---\n");
    run_launch_sequence(12);
    printf("\n");

    // --- Testing Task 3: charge_solar_cells ---
    printf("--- Testing Task 3: charge_solar_cells ---\n");
    float energy_t3 = 50.0;
    int cycles_needed = charge_solar_cells(&energy_t3, 100.0, 15.0);
    printf("Charging completed in %d cycles.\n", cycles_needed);
    printf("Final Energy: %.1f\n", energy_t3);
    printf("\n");

    // --- Testing Task 4: simulate_asteroid_rendezvous ---
    printf("--- Testing Task 4: simulate_asteroid_rendezvous ---\n");
    float asteroid_A_pos = 0.0;
    float asteroid_B_pos = 1000.0;
    float final_dist = simulate_asteroid_rendezvous(&asteroid_A_pos, &asteroid_B_pos, 50.0, 75.0, 100.0);
    printf("Final Positions: Asteroid A at %.1f, Asteroid B at %.1f\n", asteroid_A_pos, asteroid_B_pos);
    printf("Final Distance: %.1f\n", final_dist);
    printf("\n");

    // --- Testing Task 5: survive_asteroid_field ---
    printf("--- Testing Task 5: survive_asteroid_field ---\n");
    // Test Case 1: Successful Survival
    float energy_t5_s = 100.0;
    double integrity_t5_s = 100.0;
    printf("Test 1 (Success):\n");
    double final_integrity_s = survive_asteroid_field(&energy_t5_s, &integrity_t5_s, 10, 5.0, 30.0, 4);
    printf("  Survival Status: %s\n", final_integrity_s > 0 ? "Survived" : "Failed");
    printf("  Final Energy: %.1f, Final Hull: %.1f\n\n", energy_t5_s, final_integrity_s);

    // Test Case 2: Failure due to Hull Damage
    float energy_t5_f = 100.0;
    double integrity_t5_f = 50.0;
    printf("Test 2 (Failure):\n");
    double final_integrity_f = survive_asteroid_field(&energy_t5_f, &integrity_t5_f, 10, 5.0, 30.0, 4);
    printf("  Survival Status: %s\n", final_integrity_f > 0 ? "Survived" : "Failed");
    printf("  Final Energy: %.1f, Final Hull: %.1f\n", energy_t5_f, final_integrity_f);
    printf("\n");

    return 0;
}