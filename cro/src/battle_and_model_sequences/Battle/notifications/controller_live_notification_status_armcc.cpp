#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *notification_state;

// CRO file offsets 0x10bb4–0x10bfc.
extern "C" unsigned battle_controller_read_first_notification_status() { return notification_state[2608]; }

extern "C" unsigned battle_controller_read_second_notification_status() { return notification_state[2609]; }

extern "C" unsigned battle_controller_read_third_notification_status() { return notification_state[2610]; }

extern "C" unsigned battle_controller_read_fourth_notification_status() { return notification_state[2611]; }

extern "C" void *battle_controller_read_third_notification() { return field<void *>(notification_state,2712); }

extern "C" void *battle_controller_read_fourth_notification() { return field<void *>(notification_state,2716); }
