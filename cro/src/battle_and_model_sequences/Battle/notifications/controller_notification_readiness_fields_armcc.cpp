#include <stddef.h>
#include "../commands/controller_phases_armcc.cpp"

struct ControllerNotificationState {
    unsigned reserved[652];
    Byte ready[4];
    Byte reserved_2612[92];
    void *participants[4];
};
typedef char NotificationParticipantsOffset[(offsetof(ControllerNotificationState,participants)==2704)?1:-1];

// CRO file offset 0x10b88.
extern "C" int battle_complete_controller_notification_status(int result,void *summary,ControllerNotificationState *state)
{
    for (unsigned i=0;i<4;++i) {
        void *participant=state->participants[i];
        if (participant && !state->ready[i])
            state->ready[i]=cro_target_Battle_ready_08885c(participant);
    }
    volatile ControllerNotificationState *current=state;
    if ((!current->participants[0]||current->ready[0]) &&
        (!current->participants[1]||current->ready[1]) &&
        (!current->participants[2]||current->ready[2]) &&
        (!current->participants[3]||current->ready[3])) {
        cro_target_Battle_collect_088854(state->participants[field<Byte>(state,2686)],summary);
        result=1;
    }
    void *view=field<void *>(state,16);
    field<void (**)(void *)>(view,0)[6](view);
    return result;
}
