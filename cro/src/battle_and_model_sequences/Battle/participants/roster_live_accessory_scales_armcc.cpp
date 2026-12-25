#include "../../../leaf_fields.hpp"
using cro::field;
struct AccessoryRenderState { unsigned char preceding[180];void *owner;unsigned flags;int species,form,tag;void *actor,*accessory;float width,height;};
__global_reg(1) AccessoryRenderState *render_state;
typedef void (*Initialize)(void*,void*,void*,void*);
typedef void (*Set)(void*,int);
// CRO file offsets 0x471a4 and 0x471a8. Apply the form-94 accessory's unit scale.
extern "C" void battle_roster_live_accessory_scale_0(void *heap,void *config,float one)
{
    AccessoryRenderState *state=render_state;
    void *accessory=state->accessory;
    field<Initialize>(field<void *>(accessory,0),224)(accessory,field<void *>(state->owner,440),heap,config);
    if(state->species==94) {
        state->width=one;

        state->height=one;
    }

    
    field<Set>(field<void *>(accessory,0),136)(accessory,0);
}
