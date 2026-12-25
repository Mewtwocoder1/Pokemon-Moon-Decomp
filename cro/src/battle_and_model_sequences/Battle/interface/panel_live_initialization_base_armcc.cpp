#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned cleared;

// CRO file offset 0x9af10. Start resetting the selection panel's configuration.
extern "C" unsigned char *battle_panel_capture_live_configuration_base(unsigned char *view)
{
    view+=132;
    field<unsigned>(view,0)=cleared;
    return view;
}

// CRO file offset 0x6cbbc. Reset the first choice row field.
extern "C" unsigned char *battle_choice_capture_live_row_base(unsigned char *view)
{
    view+=132;
    field<unsigned>(view,0)=cleared;
    return view;
}

// CRO file offset 0x9d934. Initialize the roster configuration preceding the slot array.
extern "C" unsigned char *battle_roster_capture_live_configuration_base(unsigned char *slots)
{
    slots-=36;
    field<unsigned>(slots,0)=cleared;
    return slots;
}

// CRO file offset 0xa148c. Reset the actor panel configuration preceding its option array.
extern "C" unsigned char *battle_actor_capture_live_configuration_base(unsigned char *options)
{
    options-=44;
    field<unsigned>(options,0)=cleared;
    return options;
}
