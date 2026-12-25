#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
struct PartyMember {
    Byte reserved[18];
    Half item;
    Byte unknown[5];
    Byte slot;
    Byte gap[438];
    Byte form;
};
struct PartyRoster { PartyMember *members[6]; Byte count; };
extern "C" unsigned cro_target_Battle_checkformation_08a2a0(void *);
extern "C" unsigned cro_target_Battle_getslotbase_088880(unsigned);
extern "C" void cro_target_Battle_updatepartyview_0b391c(void *, unsigned, unsigned, void *);
extern "C" void *cro_target_Battle_getpartyview_07c28c(void *, unsigned);
extern "C" unsigned cro_target_Battle_getconfiguration_0dd8c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkconfiguration_0003f8(unsigned);
extern "C" unsigned cro_target_Battle_getviewcount_000290(void *);
extern "C" PartyMember *cro_target_Battle_getformationparticipant_087bf4(void *);
extern "C" void *cro_target_Battle_getviewentry_0002f0(void *, unsigned);
extern "C" void cro_target_Battle_setviewattribute_000300(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getviewproperty_000400(void *);
extern "C" unsigned cro_target_Battle_checkviewproperty_0914b8(unsigned, unsigned);
extern "C" void cro_target_Battle_setviewproperty_000408(void *, unsigned);
extern "C" void cro_target_Battle_resetviewentry_000410(void *);
extern "C" void cro_target_Battle_synchronizeview_07c148(void *, void *);
extern "C" unsigned cro_target_Battle_viewentryunavailable_000418(void *);
extern "C" unsigned cro_target_Battle_getviewentryvalue_000420(void *);
extern "C" unsigned cro_target_Battle_getviewentrykind_000428(void *);
extern "C" void cro_target_Battle_updateviewentryvalue_000430(void *, unsigned);
extern "C" void cro_target_Battle_copyview_000438(void *, void *);
extern "C" unsigned cro_target_Battle_resolveopponent_08f0c4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_updateopponentview_0b3780(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getviewentryslot_0002a0(void *);
extern "C" unsigned cro_target_Battle_testformationslot_088940(void *, unsigned);
extern "C" void cro_target_Battle_markviewentry_000440(void *);
extern "C" unsigned cro_target_Battle_resolveformationgroup_088774(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_clearviewslots_0899d4(void *);
extern "C" unsigned cro_target_Battle_checkformationgroup_0894d0(void *, unsigned);
extern "C" PartyRoster *cro_target_Battle_getgrouproster_08ebd8(void *, unsigned);
extern "C" PartyMember *cro_target_Battle_getgroupmember_08e194(PartyRoster *, unsigned);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(PartyMember *, unsigned);
extern "C" unsigned cro_target_Battle_unavailableparticipant_091660(PartyMember *);
extern "C" unsigned cro_target_Battle_checkparticipantstatus_07ff34(PartyMember *);
extern "C" unsigned cro_target_Battle_divide_0001a8(unsigned, unsigned);
extern "C" PartyRoster *cro_target_Battle_getrostergroup_0916f0(void *, unsigned);
extern "C" PartyMember *cro_target_Battle_getrostermember_091690(PartyRoster *, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantproperty_0de170(PartyMember *);

// Batch source.
// CRO file offset 0x27858. Synchronize party views, group status and the participant summary.
extern "C" void battle_synchronize_party_views(Byte *view, void *context, void *roster, void *formation, unsigned group)
{
    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        unsigned slot_base = cro_target_Battle_getslotbase_088880(group);
        cro_target_Battle_updatepartyview_0b391c(context,group,slot_base,view+1131);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,group);
        if (view[0] == 1 && cro_target_Battle_checkconfiguration_0003f8(cro_target_Battle_getconfiguration_0dd8c4(formation,1))) {
            unsigned count = cro_target_Battle_getviewcount_000290(updated);
            PartyMember *participant = cro_target_Battle_getformationparticipant_087bf4(formation);
            for (unsigned index=0; index<count; ++index)
                cro_target_Battle_setviewattribute_000300(cro_target_Battle_getviewentry_0002f0(updated,index),2,participant->item);
        }
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        if (view[0]==1) {
            for (unsigned index=0; index<count; ++index) {
                void *previous = cro_target_Battle_getviewentry_0002f0(field<void *>(view,124),index);
                void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
                unsigned property = cro_target_Battle_getviewproperty_000400(previous);
                if (cro_target_Battle_checkviewproperty_0914b8(property,17)) {
                    if (cro_target_Battle_getviewproperty_000400(entry)!=property)
                        cro_target_Battle_setviewproperty_000408(entry,0);
                } else
                    cro_target_Battle_setviewproperty_000408(entry,property);
            }
        }
        for (unsigned index=0; index<count; ++index)
            cro_target_Battle_resetviewentry_000410(cro_target_Battle_getviewentry_0002f0(updated,index));
        cro_target_Battle_synchronizeview_07c148(updated,field<void *>(view,124));
        for (unsigned index=0; index<count; ++index) {
            void *previous = cro_target_Battle_getviewentry_0002f0(field<void *>(view,124),index);
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (!cro_target_Battle_viewentryunavailable_000418(entry)) {
                unsigned old_value = cro_target_Battle_getviewentryvalue_000420(previous);
                unsigned new_value = cro_target_Battle_getviewentryvalue_000420(entry);
                if (old_value<new_value && cro_target_Battle_getviewentrykind_000428(previous)==cro_target_Battle_getviewentrykind_000428(entry))
                    cro_target_Battle_updateviewentryvalue_000430(entry,new_value-old_value);
            }
        }
        cro_target_Battle_copyview_000438(field<void *>(view,124),updated);
    }
    if (!view[0]) {
        Byte opponent = cro_target_Battle_resolveopponent_08f0c4(formation,group,0);
        cro_target_Battle_updateopponentview_0b3780(context,opponent,1);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,opponent);
        cro_target_Battle_synchronizeview_07c148(updated,field<void *>(view,128));
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        for (unsigned index=0; index<count; ++index) {
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (cro_target_Battle_testformationslot_088940(formation,cro_target_Battle_getviewentryslot_0002a0(entry)))
                cro_target_Battle_markviewentry_000440(entry);
        }
        cro_target_Battle_copyview_000438(field<void *>(view,128),updated);
    }
    if (view[0]!=4) {
        for (unsigned index=0; index<4; ++index) {
            unsigned group_id = cro_target_Battle_resolveformationgroup_088774(formation,group,static_cast<Byte>(index));
            Byte *slots = view+1168+group_id*6;
            cro_target_Battle_clearviewslots_0899d4(slots);
            if (cro_target_Battle_checkformationgroup_0894d0(formation,group_id)) {
                PartyRoster *members = cro_target_Battle_getgrouproster_08ebd8(roster,group_id);
                unsigned count = members->count;
                unsigned slot_base = cro_target_Battle_getslotbase_088880(static_cast<Byte>(group_id));
                unsigned current=0, maximum=0;
                for (unsigned member_index=0; member_index<count; ++member_index) {
                    PartyMember *member = cro_target_Battle_getgroupmember_08e194(members,static_cast<Byte>(member_index));
                    Byte slot = member->slot-slot_base;
                    current += cro_target_Battle_readparticipantvalue_0903c4(member,13);
                    maximum += cro_target_Battle_readparticipantvalue_0903c4(member,14);
                    if (cro_target_Battle_unavailableparticipant_091660(member))
                        slots[slot]=2;
                    else if (cro_target_Battle_checkparticipantstatus_07ff34(member))
                        slots[slot]=1;
                }
                field<unsigned>(view,1192+4*group_id)=cro_target_Battle_divide_0001a8(current*100,maximum);
            }
        }
    }
    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        void *party = cro_target_Battle_getpartyview_07c28c(roster,group);
        PartyRoster *members = cro_target_Battle_getrostergroup_0916f0(roster,group);
        unsigned base = cro_target_Battle_getslotbase_088880(group);
        unsigned count = cro_target_Battle_getviewcount_000290(party);
        for (unsigned index=0; index<count; ++index) {
            for (unsigned member_index=0; member_index<count; ++member_index) {
                PartyMember *member = cro_target_Battle_getrostermember_091690(members,static_cast<Byte>(member_index));
                if (member->slot==base+index) {
                    field<Half>(view,1144+4*index)=cro_target_Battle_getparticipantproperty_0de170(member);
                    field<Byte>(view,1146+4*index)=member->form;
                    break;
                }
            }
        }
    }
}


extern "C" void battle_schedule_synchronize_party_views(Byte *incoming_view, void *incoming_context, void *incoming_roster, void *incoming_formation, unsigned incoming_group)
{
    unsigned group = incoming_group;
    void *formation = incoming_formation;
    void *roster = incoming_roster;
    Byte *view = incoming_view;
    void *context = incoming_context;
    __schedule_barrier();

    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        unsigned slot_base = cro_target_Battle_getslotbase_088880(group);
        cro_target_Battle_updatepartyview_0b391c(context,group,slot_base,view+1131);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,group);
        if (view[0] == 1 && cro_target_Battle_checkconfiguration_0003f8(cro_target_Battle_getconfiguration_0dd8c4(formation,1))) {
            unsigned count = cro_target_Battle_getviewcount_000290(updated);
            PartyMember *participant = cro_target_Battle_getformationparticipant_087bf4(formation);
            for (unsigned index=0; index<count; ++index)
                cro_target_Battle_setviewattribute_000300(cro_target_Battle_getviewentry_0002f0(updated,index),2,participant->item);
        }
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        if (view[0]==1) {
            for (unsigned index=0; index<count; ++index) {
                void *previous = cro_target_Battle_getviewentry_0002f0(field<void *>(view,124),index);
                void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
                unsigned property = cro_target_Battle_getviewproperty_000400(previous);
                if (cro_target_Battle_checkviewproperty_0914b8(property,17)) {
                    if (cro_target_Battle_getviewproperty_000400(entry)!=property)
                        cro_target_Battle_setviewproperty_000408(entry,0);
                } else
                    cro_target_Battle_setviewproperty_000408(entry,property);
            }
        }
        for (unsigned index=0; index<count; ++index)
            cro_target_Battle_resetviewentry_000410(cro_target_Battle_getviewentry_0002f0(updated,index));
        cro_target_Battle_synchronizeview_07c148(updated,field<void *>(view,124));
        for (unsigned index=0; index<count; ++index) {
            void *previous = cro_target_Battle_getviewentry_0002f0(field<void *>(view,124),index);
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (!cro_target_Battle_viewentryunavailable_000418(entry)) {
                unsigned old_value = cro_target_Battle_getviewentryvalue_000420(previous);
                unsigned new_value = cro_target_Battle_getviewentryvalue_000420(entry);
                if (old_value<new_value && cro_target_Battle_getviewentrykind_000428(previous)==cro_target_Battle_getviewentrykind_000428(entry))
                    cro_target_Battle_updateviewentryvalue_000430(entry,new_value-old_value);
            }
        }
        cro_target_Battle_copyview_000438(field<void *>(view,124),updated);
    }
    if (!view[0]) {
        Byte opponent = cro_target_Battle_resolveopponent_08f0c4(formation,group,0);
        cro_target_Battle_updateopponentview_0b3780(context,opponent,1);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,opponent);
        cro_target_Battle_synchronizeview_07c148(updated,field<void *>(view,128));
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        for (unsigned index=0; index<count; ++index) {
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (cro_target_Battle_testformationslot_088940(formation,cro_target_Battle_getviewentryslot_0002a0(entry)))
                cro_target_Battle_markviewentry_000440(entry);
        }
        cro_target_Battle_copyview_000438(field<void *>(view,128),updated);
    }
    if (view[0]!=4) {
        for (unsigned index=0; index<4; ++index) {
            unsigned group_id = cro_target_Battle_resolveformationgroup_088774(formation,group,static_cast<Byte>(index));
            Byte *slots = view+1168+group_id*6;
            cro_target_Battle_clearviewslots_0899d4(slots);
            if (cro_target_Battle_checkformationgroup_0894d0(formation,group_id)) {
                PartyRoster *members = cro_target_Battle_getgrouproster_08ebd8(roster,group_id);
                unsigned count = members->count;
                unsigned slot_base = cro_target_Battle_getslotbase_088880(static_cast<Byte>(group_id));
                unsigned current=0, maximum=0;
                for (unsigned member_index=0; member_index<count; ++member_index) {
                    PartyMember *member = cro_target_Battle_getgroupmember_08e194(members,static_cast<Byte>(member_index));
                    Byte slot = member->slot-slot_base;
                    current += cro_target_Battle_readparticipantvalue_0903c4(member,13);
                    maximum += cro_target_Battle_readparticipantvalue_0903c4(member,14);
                    if (cro_target_Battle_unavailableparticipant_091660(member))
                        slots[slot]=2;
                    else if (cro_target_Battle_checkparticipantstatus_07ff34(member))
                        slots[slot]=1;
                }
                field<unsigned>(view,1192+4*group_id)=cro_target_Battle_divide_0001a8(current*100,maximum);
            }
        }
    }
    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        void *party = cro_target_Battle_getpartyview_07c28c(roster,group);
        PartyRoster *members = cro_target_Battle_getrostergroup_0916f0(roster,group);
        unsigned base = cro_target_Battle_getslotbase_088880(group);
        unsigned count = cro_target_Battle_getviewcount_000290(party);
        for (unsigned index=0; index<count; ++index) {
            for (unsigned member_index=0; member_index<count; ++member_index) {
                PartyMember *member = cro_target_Battle_getrostermember_091690(members,static_cast<Byte>(member_index));
                if (member->slot==base+index) {
                    field<Half>(view,1144+4*index)=cro_target_Battle_getparticipantproperty_0de170(member);
                    field<Byte>(view,1146+4*index)=member->form;
                    break;
                }
            }
        }
    }
}


extern "C" void battle_volatile_fields_synchronize_party_views(Byte *view, void *context, void *roster, void *formation, unsigned group)
{
    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        unsigned slot_base = cro_target_Battle_getslotbase_088880(group);
        cro_target_Battle_updatepartyview_0b391c(context,group,slot_base,view+1131);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,group);
        if (view[0] == 1 && cro_target_Battle_checkconfiguration_0003f8(cro_target_Battle_getconfiguration_0dd8c4(formation,1))) {
            unsigned count = cro_target_Battle_getviewcount_000290(updated);
            PartyMember *participant = cro_target_Battle_getformationparticipant_087bf4(formation);
            for (unsigned index=0; index<count; ++index)
                cro_target_Battle_setviewattribute_000300(cro_target_Battle_getviewentry_0002f0(updated,index),2,participant->item);
        }
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        if (view[0]==1) {
            for (unsigned index=0; index<count; ++index) {
                void *previous = cro_target_Battle_getviewentry_0002f0(field<void * volatile>(view,124),index);
                void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
                unsigned property = cro_target_Battle_getviewproperty_000400(previous);
                if (cro_target_Battle_checkviewproperty_0914b8(property,17)) {
                    if (cro_target_Battle_getviewproperty_000400(entry)!=property)
                        cro_target_Battle_setviewproperty_000408(entry,0);
                } else
                    cro_target_Battle_setviewproperty_000408(entry,property);
            }
        }
        for (unsigned index=0; index<count; ++index)
            cro_target_Battle_resetviewentry_000410(cro_target_Battle_getviewentry_0002f0(updated,index));
        cro_target_Battle_synchronizeview_07c148(updated,field<void * volatile>(view,124));
        for (unsigned index=0; index<count; ++index) {
            void *previous = cro_target_Battle_getviewentry_0002f0(field<void * volatile>(view,124),index);
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (!cro_target_Battle_viewentryunavailable_000418(entry)) {
                unsigned old_value = cro_target_Battle_getviewentryvalue_000420(previous);
                unsigned new_value = cro_target_Battle_getviewentryvalue_000420(entry);
                if (old_value<new_value && cro_target_Battle_getviewentrykind_000428(previous)==cro_target_Battle_getviewentrykind_000428(entry))
                    cro_target_Battle_updateviewentryvalue_000430(entry,new_value-old_value);
            }
        }
        cro_target_Battle_copyview_000438(field<void * volatile>(view,124),updated);
    }
    if (!view[0]) {
        Byte opponent = cro_target_Battle_resolveopponent_08f0c4(formation,group,0);
        cro_target_Battle_updateopponentview_0b3780(context,opponent,1);
        void *updated = cro_target_Battle_getpartyview_07c28c(context,opponent);
        cro_target_Battle_synchronizeview_07c148(updated,field<void * volatile>(view,128));
        unsigned count = cro_target_Battle_getviewcount_000290(updated);
        for (unsigned index=0; index<count; ++index) {
            void *entry = cro_target_Battle_getviewentry_0002f0(updated,index);
            if (cro_target_Battle_testformationslot_088940(formation,cro_target_Battle_getviewentryslot_0002a0(entry)))
                cro_target_Battle_markviewentry_000440(entry);
        }
        cro_target_Battle_copyview_000438(field<void * volatile>(view,128),updated);
    }
    if (view[0]!=4) {
        for (unsigned index=0; index<4; ++index) {
            unsigned group_id = cro_target_Battle_resolveformationgroup_088774(formation,group,static_cast<Byte>(index));
            Byte *slots = view+1168+group_id*6;
            cro_target_Battle_clearviewslots_0899d4(slots);
            if (cro_target_Battle_checkformationgroup_0894d0(formation,group_id)) {
                PartyRoster *members = cro_target_Battle_getgrouproster_08ebd8(roster,group_id);
                unsigned count = members->count;
                unsigned slot_base = cro_target_Battle_getslotbase_088880(static_cast<Byte>(group_id));
                unsigned current=0, maximum=0;
                for (unsigned member_index=0; member_index<count; ++member_index) {
                    PartyMember *member = cro_target_Battle_getgroupmember_08e194(members,static_cast<Byte>(member_index));
                    Byte slot = member->slot-slot_base;
                    current += cro_target_Battle_readparticipantvalue_0903c4(member,13);
                    maximum += cro_target_Battle_readparticipantvalue_0903c4(member,14);
                    if (cro_target_Battle_unavailableparticipant_091660(member))
                        slots[slot]=2;
                    else if (cro_target_Battle_checkparticipantstatus_07ff34(member))
                        slots[slot]=1;
                }
                field<unsigned>(view,1192+4*group_id)=cro_target_Battle_divide_0001a8(current*100,maximum);
            }
        }
    }
    if (cro_target_Battle_checkformation_08a2a0(formation)) {
        void *party = cro_target_Battle_getpartyview_07c28c(roster,group);
        PartyRoster *members = cro_target_Battle_getrostergroup_0916f0(roster,group);
        unsigned base = cro_target_Battle_getslotbase_088880(group);
        unsigned count = cro_target_Battle_getviewcount_000290(party);
        for (unsigned index=0; index<count; ++index) {
            for (unsigned member_index=0; member_index<count; ++member_index) {
                PartyMember *member = cro_target_Battle_getrostermember_091690(members,static_cast<Byte>(member_index));
                if (member->slot==base+index) {
                    field<Half>(view,1144+4*index)=cro_target_Battle_getparticipantproperty_0de170(member);
                    field<Byte>(view,1146+4*index)=member->form;
                    break;
                }
            }
        }
    }
}
