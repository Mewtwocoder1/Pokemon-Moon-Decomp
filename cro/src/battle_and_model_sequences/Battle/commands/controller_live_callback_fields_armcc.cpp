#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *callback_owner;
__global_reg(2) unsigned char *controller;
__global_reg(5) unsigned initial_progress;

// CRO file offsets 0x10340–0x1039c. Select the destination of the installed callback.
extern "C" void battle_controller_capture_selected_callback()
{
    callback_owner += 2544;
}

// CRO file offsets 0xf940, 0xf9a4, 0xfcec, 0xfd64, 0xfde8, 0xfe4c.
extern "C" void battle_controller_reset_callback_progress()
{
    field<unsigned>(controller,2556)=initial_progress;
}
