#include <stddef.h>
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct ParticipantItem {
    Byte reserved[12];
    Half item;
};
// Item accessor and stores in the participant-item setters at 0x10d78 and 0x10f80.
extern "C" __attribute__((noinline)) Half battle_read_controller_participant_item(const ParticipantItem *participant)
{
    return participant->item;
}

