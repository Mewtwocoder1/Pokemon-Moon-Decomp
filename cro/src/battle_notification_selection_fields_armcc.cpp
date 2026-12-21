#include "battle_notification_record_refine_armcc.cpp"

// CRO file offset 0xcc4c.
extern "C" unsigned battle_save_notification_selection_fields(NotificationState *state)
{
    Byte *selection=reinterpret_cast<Byte *>(state)+6144;
    __schedule_barrier();
    const unsigned scenario=cro_target_Battle_gamecondition_089d80(state->participant);
    field<volatile Half>(selection,22)=scenario;
    __schedule_barrier();
    const Byte mode=state->participant->mode;
    field<volatile Byte>(state,6168)=mode;
    __schedule_barrier();
    const unsigned slot=state->participant->slot;
    field<volatile Half>(selection,20)=slot;
    return 29;
}
