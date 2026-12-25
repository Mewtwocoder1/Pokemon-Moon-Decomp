#include "../../../leaf_fields.hpp"
using cro::field;
struct ChoiceArgs { void *layout,*resource; };
__global_reg(1) unsigned selection;
__global_reg(5) unsigned index;
__global_reg(4) unsigned char *view;

// CRO file offset 0xa0efc.
extern "C" unsigned battle_choice_live_actor_selection_fields_entry_stride()
{
    return selection+index*8;
}

// CRO file offset 0xa0f58.
extern "C" unsigned battle_choice_live_actor_selection_fields_animation(const unsigned char *ids)
{
    return ids[index];
}
