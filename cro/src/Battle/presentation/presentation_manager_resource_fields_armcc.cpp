#include "../participants/actor_script_commands_armcc.cpp"

struct PresentationManagerDefaults { unsigned zero; void *manager; };

// CRO file offsets 0x4d538, 0x4d544.
extern "C" __value_in_regs PresentationManagerDefaults battle_construct_presentation_final_manager(void *state, void *manager, void *resource)
{
    PresentationManagerDefaults result;
    result.manager = cro_target_Battle_construct_000fd0(manager, resource);
    __schedule_barrier();
    result.zero = 0;
    field<volatile int>(state, 724) = result.zero;
    field<volatile void *>(state, 712) = result.manager;
    field<volatile int>(state, 720) = result.zero;
    field<volatile unsigned char>(state, 716) = result.zero;
    field<volatile unsigned char>(state, 717) = result.zero;
    return result;
}
