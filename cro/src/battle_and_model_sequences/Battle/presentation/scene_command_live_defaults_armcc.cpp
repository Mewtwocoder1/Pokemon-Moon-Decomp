#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}

// Scene command output record starts four bytes after this live row address.
__global_reg(3) unsigned char *command_row;
__global_reg(7) void **input_buffer_slot;
__global_reg(8) unsigned clear_value;

// CRO file offset 0xbe78.
extern "C" void battle_scene_command_input_slot(unsigned char *state)
{
    input_buffer_slot = reinterpret_cast<void **>(state + 2864);
}

// CRO file offsets 0xbed8–0xbf20. Reset the saved argument payload.
extern "C" void battle_scene_command_reset_saved_arguments()
{
    member<uint8_t>(command_row, 152) = clear_value;
    member<unsigned>(command_row, 88) = clear_value;
    member<unsigned>(command_row, 92) = clear_value;
    member<unsigned>(command_row, 96) = clear_value;
    member<unsigned>(command_row, 100) = clear_value;
    member<unsigned>(command_row, 104) = clear_value;
    member<unsigned>(command_row, 108) = clear_value;
    member<unsigned>(command_row, 112) = clear_value;
    member<unsigned>(command_row, 116) = clear_value;
    member<unsigned>(command_row, 120) = clear_value;
    member<unsigned>(command_row, 124) = clear_value;
    member<unsigned>(command_row, 128) = clear_value;
    member<unsigned>(command_row, 132) = clear_value;
    member<unsigned>(command_row, 136) = clear_value;
    member<unsigned>(command_row, 140) = clear_value;
    member<unsigned>(command_row, 144) = clear_value;
    member<unsigned>(command_row, 148) = clear_value;
}

// CRO file offset 0xbf1c. The saved argument pointer was formed at 0xbf10.
extern "C" void battle_scene_command_reset_last_argument(unsigned *saved_arguments)
{
    saved_arguments[15] = clear_value;
}

// CRO file offset 0xbfac.
extern "C" void battle_scene_command_saved_count(unsigned count)
{
    member<uint8_t>(command_row, 152) = count;
}

// CRO file offsets 0xc0ac–0xc0b4.
extern "C" void battle_scene_command_reset_phase()
{
    member<uint8_t>(command_row, 84) = clear_value;
    member<unsigned>(command_row, 80) = clear_value;
}
