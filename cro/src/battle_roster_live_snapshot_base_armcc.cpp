#include "battle_participant_view_lifecycle_armcc.cpp"
__global_reg(7) unsigned char *roster_owner;
__global_reg(2) LifecycleRosterSnapshot *roster_snapshot;

// CRO file offsets 0x27d78, 0x27dac and 0x27eb4.
extern "C" void battle_roster_capture_live_snapshot()
{
    roster_snapshot=&cro::field<LifecycleRosterSnapshot>(roster_owner,1020);
}
