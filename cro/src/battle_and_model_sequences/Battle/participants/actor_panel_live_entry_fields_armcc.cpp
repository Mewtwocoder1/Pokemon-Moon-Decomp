#include "../../../Battle/presentation/scene_panel_armcc.cpp"

__global_reg(3) unsigned char *entry_view;
struct ActorEntryCallValues { unsigned current; unsigned mode; void *context; SceneActorEntry *entry; };

// CRO file offset 0xa053c.
extern "C" __value_in_regs ActorEntryCallValues battle_actor_capture_entry_call(unsigned current, unsigned mode, void *context)
{
    ActorEntryCallValues values = {current, mode, context, reinterpret_cast<SceneActorEntry *>(entry_view + 280)};
    return values;
}

// CRO file offsets 0xa0558 and 0xa058c.
extern "C" void battle_actor_enter_indexed_entry()
{
    entry_view += 280;
}
