// "Climb any wall" mod (Gameplay menu): see climb.cpp.
#pragma once

namespace mods {
bool climb_enabled();
void set_climb_enabled(bool on);

// stamina wheel state for the HUD overlay (climb_hud.mm); read from the render thread
struct ClimbHud {
    float stamina;    // 0..1
    float alpha;      // 0 = hidden
    bool exhausted;   // ran out: no climbing until full again
};
ClimbHud climb_hud();

// Sprint (BotW-style, climb.cpp): hold the sprint button while running to go faster, using the same
// stamina wheel as climbing. Out of stamina: Link is winded (slower) until the wheel is full again.
bool sprint_enabled();
void set_sprint_enabled(bool on);
void set_sprint_button(int b);  // 0 L3 (left stick click), 1 ZL, 2 ZR, 3 hold A after a roll
int sprint_button();
float sprint_move_factor();     // mods.cpp link_move_factor, while Link runs (1 = normal)
bool stamina_hud_on();          // climbing, sprinting or combat stamina is on: the wheel is in use
// Combat stamina (climb.cpp): attacks and rolls cost stamina; bigger weapons cost more
bool combat_stamina_enabled();
void set_combat_stamina_enabled(bool on);
}  // namespace mods
