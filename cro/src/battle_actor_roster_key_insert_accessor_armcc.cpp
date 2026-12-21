#include "battle_actor_transform_initialization_armcc.cpp"
extern "C" unsigned battle_read_actor_roster_slot(const void *);
struct ActorRosterKeyFields { unsigned char preceding[36]; unsigned short keys[4]; };

// CRO file offsets 0x49f98, 0x49fac, 0x49fc0, 0x49fd0.
extern "C" void battle_register_actor_roster_key_fields(void *state, void *entry)
{
    unsigned key = cro_target_Battle_key_08dad8(entry);
    ActorRosterKeyFields *group = reinterpret_cast<ActorRosterKeyFields *>(static_cast<unsigned char *>(state) + battle_read_actor_roster_slot(entry)*8);
    if (group->keys[0]==key) return;
    if (!group->keys[0]) group->keys[0]=key;
    else if (group->keys[1]!=key) {
        if (!group->keys[1]) group->keys[1]=key;
        else if (group->keys[2]!=key) {
            if (!group->keys[2]) group->keys[2]=key;
            else if (group->keys[3]!=key && !group->keys[3]) group->keys[3]=key;
        }
    }
}
