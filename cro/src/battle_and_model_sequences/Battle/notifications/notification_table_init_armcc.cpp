#include "../../../leaf_fields.hpp"
extern "C" const unsigned char cro_address_Battle_0531e0[];
struct NotificationConstructorRecord {const void *methods; unsigned words[4]; unsigned char ready, reserved, phase;};

// CRO file offset 0x531b0.
extern "C" void battle_initialize_notification_record_fields(NotificationConstructorRecord *record, unsigned zero, unsigned ready, unsigned phase)
{
    const void *methods = cro_address_Battle_0531e0;
    record->words[0] = zero;
    record->words[1] = zero;
    record->methods = methods;
    record->words[2] = zero;
    record->words[3] = zero;
    record->ready = ready;
    record->phase = phase;
}
