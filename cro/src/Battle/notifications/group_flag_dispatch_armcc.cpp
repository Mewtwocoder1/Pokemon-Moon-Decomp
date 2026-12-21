#include "../interface/message_dispatch_armcc.cpp"

// CRO file offsets 0x566a8-0x56760.
extern "C" void battle_dispatch_group_flag_message(int code, void *state)
{
    int message = 300;
    int group = method<Index>(state,164)(state,0);
    const unsigned char *flags = static_cast<const unsigned char *>(method<Slot>(state,84)(state,group));
    const unsigned first = flags[1];
    if (first) {
        const bool all = flags[2] && flags[3] && flags[4] && flags[5];
        message = all ? first + 314 : first + 299;
    } else {
        const unsigned value_2 = flags[2];
        if (value_2) message = value_2 + 302;
        else {
            const unsigned value_3 = flags[3];
            if (value_3) message = value_3 + 305;
            else {
                const unsigned value_4 = flags[4];
                if (value_4) message = value_4 + 308;
                else {
                    const unsigned value_5 = flags[5];
                    if (value_5) message = value_5 + 311;
                }
            }
        }
    }
    if (code == 318) message += 18;
    int slot = cro_target_Battle_slot_07b448(state,1,0);
    void *entry = method<Slot>(state,44)(state,slot);
    cro_target_Battle_format_072264(field<void *>(state,672),message,1,field<unsigned char>(entry,25));
}

