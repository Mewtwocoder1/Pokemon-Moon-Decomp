#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(6) unsigned char *selected_entry;

// CRO file offset 0xa0f3c.
extern "C" unsigned battle_actor_capture_ready_choice_target(unsigned ready)
{
    if(ready) ready=field<unsigned>(selected_entry,4);
    return ready;
}
