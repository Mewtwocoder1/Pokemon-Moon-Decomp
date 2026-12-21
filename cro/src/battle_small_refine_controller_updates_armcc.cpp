#include "battle_controller_updates_armcc.cpp"

// CRO file offset 0x10c80. battle_controller_apply_participant_settings source with original operation scheduling.
extern "C" void battle_refine_010c80_field_access(void *state,void *participant)
{
    unsigned mode=field<volatile Byte>(field<void *>(state,12),0);
    if(mode==3 || mode==2){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned slot=field<volatile Byte>(participant,25);
    void *opponent=cro_target_Battle_lookup_0887e8(field<void *>(state,2620),slot);
    void *ally=cro_target_Battle_lookup_0887e8(field<void *>(state,2616),slot);
    void *first=field<void *>(opponent,0);
    void *second=field<void *>(ally,0);
    void *config=field<void *>(state,12);
    cro_target_Battle_set_000300(first,0,field<volatile Half>(config,22));
    cro_target_Battle_set_000300(second,0,field<volatile Half>(config,22));
    cro_target_Battle_update_00cb24(field<void *>(state,2696),participant);
}
