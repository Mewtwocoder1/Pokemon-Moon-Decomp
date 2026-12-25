#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// Live defaults table and alternate layout scratch.
__global_reg(3) const unsigned *default_group;
__global_reg(7) unsigned char *alternate_scratch;

struct ActorScratchViews { unsigned current; unsigned options; unsigned char *layout; };

// CRO file offset 0x9fb18.
extern "C" void battle_actor_capture_layout_defaults(void *, unsigned, const unsigned char *defaults)
{
    default_group = reinterpret_cast<const unsigned *>(defaults + 892);
}

// CRO file offset 0x9fd24.
extern "C" __value_in_regs ActorScratchViews battle_actor_capture_alternate_layout(unsigned current, unsigned options)
{
    ActorScratchViews views = {current, options, alternate_scratch + 168};
    return views;
}
