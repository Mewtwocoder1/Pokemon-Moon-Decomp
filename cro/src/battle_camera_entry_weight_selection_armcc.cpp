#include "battle_scene_camera_workers_armcc.cpp"

// CRO file offsets 0x3d160, 0x3d164, 0x3d204 and 0x3d2c0. Select the weighted camera entry.
extern "C" unsigned battle_select_camera_entry_by_weight(unsigned category, void *state, unsigned first_mask, unsigned second_mask, unsigned previous)
{
    if (field<Byte>(state,16)) {
        field<Byte>(state,16)=0;
        return 60;
    }
    unsigned eligible[79];
    unsigned count=0,total=0;
    const unsigned *entries=category==2?cro_address_Battle_03d2fc:cro_address_Battle_03d2f8;
    int amount=category==2?39:40;
    void *controller=field<void *>(state,32);
    unsigned formation=method<Query>(controller,124)(controller);
    for (int index=0; index<amount; ++index) {
        unsigned id=entries[index];
        const CameraTableEntry &entry=cro_address_Battle_03d304[id];
        controller=field<void *>(state,32);
        unsigned config=method<Query>(controller,120)(controller);
        controller=field<void *>(state,32);
        unsigned mode=method<Query>(controller,124)(controller);
        float weight;
        if (!config) {
            if (mode == 0) weight=field<volatile float>(&entry,24);
            else if (mode == 1) weight=field<volatile float>(&entry,28);
            else weight = entry.weights[mode];
        } else weight = entry.weights[mode];
        if (weight==0) continue;
        if (cro_target_Battle_checkcameramask_03d308(state,&entry,first_mask,second_mask,formation)) continue;
        bool excluded=false;
        if (previous!=~0u) {
            for (int blocked=0; blocked<10; blocked+=2) {
                if (entry.excluded[blocked]==previous || entry.excluded[blocked+1]==previous) {
                    excluded=true;
                    break;
                }
            }
        }
        if (excluded) continue;
        eligible[count++]=id;
        total+=entry.weight;
    }
    if (!count) return 0;
    int roll=cro_target_Battle_randomvalue_0009b0(total);
    unsigned selected=0;
    for (unsigned index=0; index<count; ++index) {
        unsigned id=eligible[index];
        roll-=cro_address_Battle_03d304[id].weight;
        if (roll<0) {
            selected=id;
            break;
        }
    }
    return selected;
}
