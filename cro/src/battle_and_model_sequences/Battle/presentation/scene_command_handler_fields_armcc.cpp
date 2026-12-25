#include "../../../leaf_fields.hpp"
#include "../../../Battle/core/state_forward_armcc.cpp"

struct HandlerWords { unsigned function; unsigned adjustment; };
union ResolvedSceneCommandHandler { SceneCommandHandler handler; HandlerWords words; };
struct HandlerProgress { unsigned adjustment; unsigned function; SceneSlotTransitionController *controller; };

// CRO file offset 0x6a20.
extern "C" __value_in_regs HandlerProgress battle_store_resolved_scene_command_handler(SceneSlotTransitionController *controller)
{
    ResolvedSceneCommandHandler resolved;
    cro_target_Battle_resolvecommandhandler_007c78(&resolved.handler,controller,controller->command_opcode);
    HandlerProgress result = {resolved.words.adjustment,resolved.words.function,controller};
    __schedule_barrier();
    cro::field<volatile unsigned>(controller,3196)=result.function;
    cro::field<volatile unsigned>(controller,3200)=result.adjustment;
    controller->command_progress=0;
    return result;
}
