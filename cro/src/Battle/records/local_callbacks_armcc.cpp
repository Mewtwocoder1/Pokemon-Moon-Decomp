#include "../../leaf_fields.hpp"

typedef unsigned char Byte;

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_mark_00f694(Byte *, unsigned);

static __forceinline void report_invalid_command()
{
    cro_target_Battle_four_000188(0, 0, 0, 0);
}

// CRO file offset 0x2d34.
extern "C" void battle_report_invalid_command_at_002d34()
{
    report_invalid_command();
}

// CRO file offset 0x39f0.
extern "C" void battle_report_invalid_command_at_0039f0()
{
    report_invalid_command();
}

// CRO file offset 0xf68c.
extern "C" void battle_mark_child_command_at_00f68c(void *owner, unsigned index)
{
    cro_target_Battle_mark_00f694(cro::field<Byte *>(owner, 8), index);
}

// CRO file offset 0xf694.
extern "C" void battle_mark_indexed_command_at_00f694(Byte *state, unsigned index)
{
    if (index < 2)
        state[3244 + index] = 1;
    else
        report_invalid_command();
}

// CRO file offset 0x6018c.
extern "C" void battle_report_invalid_command_at_06018c()
{
    report_invalid_command();
}

struct QueueSlots {
    unsigned next;
    uint16_t entries[96];
    unsigned values[96];
    unsigned auxiliary_values[96];
    unsigned secondary_values[96];
    Byte formats[96];
};

// CRO file offset 0x8636c, including the full-queue path at 0x8638c.
extern "C" void battle_claim_queue_slot_at_08636c(QueueSlots *state, unsigned index)
{
    if (index < 95) {
        state->next = index + 1;
        state->entries[index] = 1;
    } else {
        cro_target_Battle_three_0001b8(0, 0, 0);
    }
}

extern "C" QueueSlots cro_address_Battle_08625c;
extern "C" QueueSlots cro_address_Battle_08639c;
extern "C" void cro_target_Battle_claimqueueslot_08636c(QueueSlots *, unsigned);

// CRO file offset 0x861c4. Clear the current event and unwind to its parent.
extern "C" void battle_finish_queue_event()
{
    QueueSlots *queue = &cro_address_Battle_08625c;
    if (queue->next != 0) {
        unsigned short entry = queue->next;
        while (entry < 96 && queue->entries[entry]) {
            queue->entries[entry] = 0;
            ++entry;
        }

        unsigned next = queue->next - 1;
        queue->next = next;
        queue->entries[next] = 0;
        next = queue->next;
        while (next) {
            --next;
            queue->next = next;
            if (queue->entries[next] == 1) {
                queue->next = next + 1;
                return;
            }
        }
        return;
    }

    report_invalid_command();
}

// CRO file offset 0x8633c. Skip occupied entries before claiming an event marker.
extern "C" void battle_begin_queue_event()
{
    QueueSlots *queue = &cro_address_Battle_08639c;
    unsigned next = queue->next;
    while (next < 96) {
        if (!queue->entries[next])
            break;
        ++next;
        __schedule_barrier();
        queue->next = next;
    }
    cro_target_Battle_claimqueueslot_08636c(queue, next);
}

extern "C" QueueSlots cro_address_Battle_085a04;
extern "C" QueueSlots cro_address_Battle_085a94;
extern "C" QueueSlots cro_address_Battle_085b64;
extern "C" QueueSlots cro_address_Battle_086338;

template<unsigned Format>
static __forceinline void insert_event_argument(QueueSlots *queue, unsigned key, unsigned value)
{
    if (key == 0 || key == 1)
        report_invalid_command();

    volatile QueueSlots &slots = *queue;
    unsigned index = slots.next;
    while (index < 96) {
        const unsigned existing = slots.entries[index];
        if (!existing)
            break;
        if (existing == key) {
            report_invalid_command();
            break;
        }
        ++index;
    }
    if (index >= 96) {
        report_invalid_command();
        index = 0;
    }
    slots.entries[index] = static_cast<uint16_t>(key);
    slots.values[index] = value;
    __schedule_barrier();
    slots.secondary_values[index] = 0;
    slots.auxiliary_values[index] = 0;
    __schedule_barrier();
    slots.formats[index] = Format;
}

// CRO file offsets 0x8593c, 0x85a98 and 0x8626c. Insert an event argument with its format.
extern "C" void battle_insert_format_zero_event_argument(unsigned key, unsigned value)
{
    insert_event_argument<0>(&cro_address_Battle_085a04, key, value);
}

extern "C" void battle_insert_format_one_event_argument(unsigned key, unsigned value)
{
    insert_event_argument<1>(&cro_address_Battle_085b64, key, value);
}

extern "C" void battle_insert_format_four_event_argument(unsigned key, unsigned value)
{
    insert_event_argument<4>(&cro_address_Battle_086338, key, value);
}

extern "C" void cro_target_Battle_resumezeroeventscan_085950();
extern "C" void cro_target_Battle_resumeoneeventscan_085aac();
extern "C" void cro_target_Battle_resumeeventargumentlookup_085a18();
extern "C" void cro_target_Battle_reportzerofullqueue_085998();
extern "C" void cro_target_Battle_reportonefullqueue_085af4();

// Continue after the reserved-ID assertion with the original two padding instructions.
extern "C" void battle_resume_zero_event_argument_scan()
{
    __nop();
    __nop();
    return cro_target_Battle_resumezeroeventscan_085950();
}

extern "C" void battle_resume_one_event_argument_scan()
{
    __nop();
    __nop();
    return cro_target_Battle_resumeoneeventscan_085aac();
}

extern "C" void battle_resume_queue_event_argument_lookup()
{
    __nop();
    __nop();
    return cro_target_Battle_resumeeventargumentlookup_085a18();
}

// Both scans use the existing overflow path after the final index test.
extern "C" void battle_finish_zero_event_argument_scan()
{
    return cro_target_Battle_reportzerofullqueue_085998();
}

extern "C" void battle_finish_one_event_argument_scan()
{
    return cro_target_Battle_reportonefullqueue_085af4();
}

// The reader's inner scan receives the queue cursor and base after the reserved-ID check.
extern "C" unsigned battle_scan_queue_event_arguments(unsigned index, const volatile QueueSlots *queue, unsigned key)
{
    while (index < 96) {
        const unsigned existing = queue->entries[index];
        if (existing == key)
            return queue->values[index];
        if (!existing)
            break;
        ++index;
        __schedule_barrier();
    }
    report_invalid_command();
    return 0;
}

// CRO file offset 0x85a08. Look up an event argument in the current queue frame.
extern "C" unsigned battle_read_queue_event_argument(unsigned key)
{
    if (key == 0 || key == 1)
        report_invalid_command();

    QueueSlots *queue = &cro_address_Battle_085a94;
    for (unsigned index = queue->next; index < 96; ++index) {
        const unsigned existing = queue->entries[index];
        if (existing == key)
            return queue->values[index];
        if (!existing)
            break;
    }
    report_invalid_command();
    return 0;
}
