#include "../../../leaf_fields.hpp"
extern "C" void cro_target_Battle_notify_0b22dc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_forwardnotice_0af210(void *, unsigned, unsigned, unsigned);
#include "controller_shared_checks_armcc.cpp"

// CRO file offset 0x4504. Refresh the status fields and forward pending notifications.
extern "C" void battle_refresh_controller_notice_status(StatsController *controller, unsigned immediate)
{
    unsigned initial = cro_target_Battle_initialstatus_08f158(controller->battle);
    ControllerStats *stats = &controller->stats;
    stats->initial_status = initial;
    stats->secondary_status = cro_target_Battle_secondarystatus_08f14c(controller->battle);
    __schedule_barrier();
    const unsigned short fallback = cro_target_Battle_defaultstatus_08f140(controller->battle);
    stats->default_status = fallback;
    if (stats->initial_status || stats->secondary_status || fallback) {

        cro_target_Battle_forwardnotice_0af210(cro::field<void *>(controller,2816), stats->secondary_status, stats->default_status, stats->initial_status);
        if (stats->secondary_status)
            cro_target_Battle_notify_0b22dc(cro::field<void *>(controller,2816), 0, 1, 1, immediate);
        if (stats->default_status)
            cro_target_Battle_notify_0b22dc(cro::field<void *>(controller,2816), 1, 1, 1, immediate);
    }
}
