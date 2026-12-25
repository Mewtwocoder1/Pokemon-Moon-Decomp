#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
struct PartyRoster { void *members[6]; Byte count; };
extern "C" unsigned cro_target_Battle_checkformationgroup_0894d0(void *, Byte);
extern "C" unsigned cro_target_Battle_getformationside_08a280(void *, Byte);
extern "C" PartyRoster *cro_target_Battle_getrostergroup_0916f0(void *, unsigned);
extern "C" unsigned cro_target_Battle_countavailable_08f92c(PartyRoster *);
extern "C" unsigned cro_target_Battle_checkformationmode_08bfac(void *);
extern "C" unsigned cro_target_Battle_checkgroupslot_030f7c(void *, Byte);
extern "C" unsigned cro_target_Battle_checkformationfallback_00f018(void *);
extern "C" unsigned cro_target_Battle_getselectedslot_0dfcb8(void *);
extern "C" unsigned cro_target_Battle_resolveslotgroup_089ad8(void *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_getrostermember_091690(PartyRoster *, Byte);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_divide_0001a8(unsigned, unsigned);

// Batch source.
// CRO file offset 0x41a70. Select an eligible group by availability, active slot, and party health.
extern "C" unsigned battle_select_eligible_scene_group(void *formation, void *roster, void *selection, const Half *status, Byte *reason)
{
    const unsigned invalid=4;
    *reason=0;
    Byte available[4], total[4], inactive[4];
    available[0]=0; total[0]=0; inactive[0]=0;
    available[1]=0; total[1]=0; inactive[1]=0;
    available[2]=0; total[2]=0; inactive[2]=0;
    available[3]=0; total[3]=0; inactive[3]=0;
    for (unsigned index=0; index<4; ++index) {
        if (cro_target_Battle_checkformationgroup_0894d0(formation,index)) {
            unsigned side=cro_target_Battle_getformationside_08a280(formation,index);
            PartyRoster *party=cro_target_Battle_getrostergroup_0916f0(roster,index);
            if (party->count) {
                available[side]+=cro_target_Battle_countavailable_08f92c(party);
                total[side]+=party->count;
            }
            if (cro_target_Battle_checkformationmode_08bfac(formation) && !status[index])
                ++inactive[side];
        }
    }
    unsigned selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        Byte group=side;
        if (cro_target_Battle_checkgroupslot_030f7c(formation,group) && available[group]) {
            if (selected!=invalid) {
                selected=invalid;
                break;
            }
            selected=group;
        }
    }
    if (selected!=invalid) {
        *reason=1;
        return selected;
    }
    if (cro_target_Battle_checkformationmode_08bfac(formation)) {
        unsigned best=0, ties=0;
        selected=invalid;
        for (unsigned side=0; side<4; ++side) {
            Byte group=side;
            unsigned count=inactive[group];
            if (cro_target_Battle_checkgroupslot_030f7c(formation,group)) {
                if (selected==invalid || count<best) {
                    selected=group;
                    best=count;
                    ties=1;
                } else if (count==best) ++ties;
            }
        }
        if (ties<=1 && selected!=invalid) {
            *reason=2;
            return selected;
        }
    }
    if (!cro_target_Battle_checkformationfallback_00f018(formation)) return invalid;
    unsigned side;
    for (side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side) && available[side]) break;
    }
    if (side==4) {
        unsigned slot=cro_target_Battle_getselectedslot_0dfcb8(selection);
        if (slot!=31) {
            unsigned group=cro_target_Battle_resolveslotgroup_089ad8(formation,slot);
            if (group!=invalid) {
                *reason=1;
                return group;
            }
        } else cro_target_Battle_assert_000188(0,0,0,0);
    }
    *reason=2;
    int missing[4];
    missing[0]=total[0]-available[0];
    missing[1]=total[1]-available[1];
    missing[2]=total[2]-available[2];
    missing[3]=total[3]-available[3];
    int minimum=0;
    unsigned ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || missing[side]<minimum) {
                minimum=missing[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (missing[side]==minimum) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    unsigned current[4], percentage[4];
    for (unsigned side=0; side<4; ++side) {
        current[side]=0;
        percentage[side]=0;
        Byte group=side;
        if (!cro_target_Battle_checkgroupslot_030f7c(formation,group)) continue;
        unsigned maximum=0;
        for (unsigned index=0; index<4; ++index) {
            if (cro_target_Battle_checkformationgroup_0894d0(formation,index) && cro_target_Battle_getformationside_08a280(formation,index)==group) {
                PartyRoster *party=cro_target_Battle_getrostergroup_0916f0(roster,index);
                unsigned count=party->count;
                for (unsigned member_index=0; member_index<count; ++member_index) {
                    void *member=cro_target_Battle_getrostermember_091690(party,member_index);
                    maximum+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
                    current[side]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
                }
            }
        }
        percentage[side]=cro_target_Battle_divide_0001a8(current[side]*100,maximum);
    }
    unsigned best=0;
    ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || percentage[side]>best) {
                best=percentage[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (percentage[side]==best) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    best=0;
    ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || current[side]>best) {
                best=current[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (current[side]==best) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    return invalid;
}


extern "C" unsigned battle_sequence_select_eligible_scene_group(void *incoming_formation, void *incoming_roster, void *incoming_selection, const Half *incoming_status, Byte *incoming_reason)
{
    const Half *status = incoming_status;
    __schedule_barrier();
    void *formation = incoming_formation;
    __schedule_barrier();
    void *roster = incoming_roster;
    __schedule_barrier();
    void *selection = incoming_selection;
    __schedule_barrier();
    Byte *reason = incoming_reason;
    __schedule_barrier();

    const unsigned invalid=4;
    *reason=0;
    Byte available[4], total[4], inactive[4];
    available[0]=0; total[0]=0; inactive[0]=0;
    available[1]=0; total[1]=0; inactive[1]=0;
    available[2]=0; total[2]=0; inactive[2]=0;
    available[3]=0; total[3]=0; inactive[3]=0;
    for (unsigned index=0; index<4; ++index) {
        if (cro_target_Battle_checkformationgroup_0894d0(formation,index)) {
            unsigned side=cro_target_Battle_getformationside_08a280(formation,index);
            PartyRoster *party=cro_target_Battle_getrostergroup_0916f0(roster,index);
            if (party->count) {
                available[side]+=cro_target_Battle_countavailable_08f92c(party);
                total[side]+=party->count;
            }
            if (cro_target_Battle_checkformationmode_08bfac(formation) && !status[index])
                ++inactive[side];
        }
    }
    unsigned selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        Byte group=side;
        if (cro_target_Battle_checkgroupslot_030f7c(formation,group) && available[group]) {
            if (selected!=invalid) {
                selected=invalid;
                break;
            }
            selected=group;
        }
    }
    if (selected!=invalid) {
        *reason=1;
        return selected;
    }
    if (cro_target_Battle_checkformationmode_08bfac(formation)) {
        unsigned best=0, ties=0;
        selected=invalid;
        for (unsigned side=0; side<4; ++side) {
            Byte group=side;
            unsigned count=inactive[group];
            if (cro_target_Battle_checkgroupslot_030f7c(formation,group)) {
                if (selected==invalid || count<best) {
                    selected=group;
                    best=count;
                    ties=1;
                } else if (count==best) ++ties;
            }
        }
        if (ties<=1 && selected!=invalid) {
            *reason=2;
            return selected;
        }
    }
    if (!cro_target_Battle_checkformationfallback_00f018(formation)) return invalid;
    unsigned side;
    for (side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side) && available[side]) break;
    }
    if (side==4) {
        unsigned slot=cro_target_Battle_getselectedslot_0dfcb8(selection);
        if (slot!=31) {
            unsigned group=cro_target_Battle_resolveslotgroup_089ad8(formation,slot);
            if (group!=invalid) {
                *reason=1;
                return group;
            }
        } else cro_target_Battle_assert_000188(0,0,0,0);
    }
    *reason=2;
    int missing[4];
    missing[0]=total[0]-available[0];
    missing[1]=total[1]-available[1];
    missing[2]=total[2]-available[2];
    missing[3]=total[3]-available[3];
    int minimum=0;
    unsigned ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || missing[side]<minimum) {
                minimum=missing[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (missing[side]==minimum) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    unsigned current[4], percentage[4];
    for (unsigned side=0; side<4; ++side) {
        current[side]=0;
        percentage[side]=0;
        Byte group=side;
        if (!cro_target_Battle_checkgroupslot_030f7c(formation,group)) continue;
        unsigned maximum=0;
        for (unsigned index=0; index<4; ++index) {
            if (cro_target_Battle_checkformationgroup_0894d0(formation,index) && cro_target_Battle_getformationside_08a280(formation,index)==group) {
                PartyRoster *party=cro_target_Battle_getrostergroup_0916f0(roster,index);
                unsigned count=party->count;
                for (unsigned member_index=0; member_index<count; ++member_index) {
                    void *member=cro_target_Battle_getrostermember_091690(party,member_index);
                    maximum+=cro_target_Battle_readparticipantvalue_0903c4(member,14);
                    current[side]+=cro_target_Battle_readparticipantvalue_0903c4(member,13);
                }
            }
        }
        percentage[side]=cro_target_Battle_divide_0001a8(current[side]*100,maximum);
    }
    unsigned best=0;
    ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || percentage[side]>best) {
                best=percentage[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (percentage[side]==best) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    best=0;
    ties=0;
    selected=invalid;
    for (unsigned side=0; side<4; ++side) {
        if (cro_target_Battle_checkgroupslot_030f7c(formation,side)) {
            if (selected==invalid || current[side]>best) {
                best=current[side];
                ties=1;
                selected=static_cast<Byte>(side);
            } else if (current[side]==best) ++ties;
        }
    }
    if (ties<=1 && selected!=invalid) return selected;
    return invalid;
}
