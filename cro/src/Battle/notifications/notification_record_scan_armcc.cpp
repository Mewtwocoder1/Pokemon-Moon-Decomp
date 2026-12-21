struct NotificationRecord {
    void *methods;
    unsigned short sequence;
    unsigned char reserved[6010];
};

struct NotificationList {
    void *methods;
    NotificationRecord *volatile record_array;
    volatile unsigned count;
};

extern "C" unsigned battle_read_notification_record_sequence(const void *record);

// CRO file offsets 0x91c64, 0x91db0 and 0xdf478. Scan record_array with the original 6016-byte stride.
extern "C" const NotificationRecord *battle_scan_notification_records(NotificationList *list, unsigned sequence)
{
    for (unsigned index = 0; index < list->count; ++index) {
        const NotificationRecord *candidate = list->record_array + index;
        const unsigned initial_sequence = battle_read_notification_record_sequence(candidate);
        if (!initial_sequence)
            continue;

        candidate = list->record_array + index;
        const unsigned reloaded_sequence = candidate->sequence;
        __nop();
        if (reloaded_sequence == sequence)
            return &list->record_array[index];
    }
    return 0;
}

// CRO file offsets 0xdf43c and 0xdf440. Return the record with the latest nonzero sequence.
extern "C" const NotificationRecord *battle_find_latest_notification_record(NotificationList *list)
{
    unsigned latest_index = 0;
    unsigned sequence = 0;
    for (unsigned index = 0; index < list->count; ++index) {
        const NotificationRecord *record = list->record_array + index;
        const unsigned record_sequence = battle_read_notification_record_sequence(record);
        if (!sequence || (record_sequence && sequence <= record_sequence)) {
            sequence = record_sequence;
            latest_index = index;
        }
    }
    if (sequence)
        return &list->record_array[latest_index];
    return 0;
}
