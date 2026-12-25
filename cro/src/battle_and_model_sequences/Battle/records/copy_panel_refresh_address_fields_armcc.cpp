#include "../../../Battle/notifications/responder_view_armcc.cpp"

struct CopyRefreshAddress { ChoiceRefreshSpec *refresh; unsigned unavailable; const BattleCopyPanelConfiguration *configuration; BattleCopyContext *context; };

// CRO file offset 0xa6380.
extern "C" __value_in_regs CopyRefreshAddress battle_initialize_copy_refresh_address(unsigned, unsigned unavailable, const BattleCopyPanelConfiguration *configuration, BattleCopyContext *context, BattleCopyPanel *owner, unsigned zero)
{
    ChoiceRefreshSpec *refresh=&owner->refresh;
    __schedule_barrier();
    reinterpret_cast<unsigned *>(refresh)[14] = zero;
    owner->first_flag = zero;
    owner->second_flag = zero;
    owner->opening_animation = unavailable;
    owner->closing_animation = unavailable;
    CopyRefreshAddress result = {refresh, unavailable, configuration, context};
    return result;
}
