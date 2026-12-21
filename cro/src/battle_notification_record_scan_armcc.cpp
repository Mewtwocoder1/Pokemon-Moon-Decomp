struct NotificationRecord {
    void *methods;
    unsigned short sequence;
    unsigned char reserved[6010];
};

struct NotificationList {
    void *methods;
    NotificationRecord *volatile records;
    volatile unsigned count;
};

extern "C" unsigned battle_read_notification_record_sequence(const void *record);

// CRO file offsets 0x91c64, 0x91db0 and 0xdf478. Scan records with the original 6016-byte stride.
extern "C" const NotificationRecord *battle_scan_notification_records(NotificationList *list, unsigned sequence)
{
    for (unsigned index = 0; index < list->count; ++index) {
        const NotificationRecord *candidate = list->records + index;
        const unsigned first = battle_read_notification_record_sequence(candidate);
        if (!first)
            continue;

        candidate = list->records + index;
        const unsigned second = candidate->sequence;
        __nop();
        if (second == sequence)
            return &list->records[index];
    }
    return 0;
}

// CRO file offsets 0xdf43c and 0xdf440. Return the record with the latest nonzero sequence.
extern "C" const NotificationRecord *battle_find_latest_notification_record(NotificationList *list)
{
    unsigned selected = 0;
    unsigned sequence = 0;
    for (unsigned index = 0; index < list->count; ++index) {
        const NotificationRecord *record = list->records + index;
        const unsigned current = battle_read_notification_record_sequence(record);
        if (!sequence || (current && sequence <= current)) {
            sequence = current;
            selected = index;
        }
    }
    if (sequence)
        return &list->records[selected];
    return 0;
}
