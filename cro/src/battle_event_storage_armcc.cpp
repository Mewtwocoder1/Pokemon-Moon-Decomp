extern "C" unsigned cro_target_Battle_three_0609b8(unsigned, const unsigned short *, unsigned);
extern "C" void cro_target_Battle_four_070800(unsigned, unsigned, unsigned, unsigned);
extern "C" const unsigned short cro_address_Battle_05e374[];
extern "C" const unsigned short cro_address_Battle_05e378[];

// CRO file offset 0x5e338.
extern "C" bool battle_is_listed_move_at_05e338(unsigned move)
{
    const bool primary = cro_target_Battle_three_0609b8(move, cro_address_Battle_05e374, 36);
    if (primary)
        return true;
    const unsigned short *list = cro_address_Battle_05e378;
    const unsigned key = move;
    __schedule_barrier();
    return cro_target_Battle_three_0609b8(key, list, 11) != 0;
}

// CRO file offset 0x86260.
extern "C" void battle_dispatch_event_category_at_086260(unsigned event, unsigned target)
{
    cro_target_Battle_four_070800(event, target, 9, 0);
}

union EventListenerFlags {
    unsigned word;
    struct {
        unsigned short counter;
        unsigned short state;
    } fields;
};

struct EventListenerNode {
    unsigned reserved_00;
    EventListenerNode *next;
    unsigned char reserved_08[16];
    EventListenerFlags flags;
};

struct EventListenerList {
    unsigned reserved_00;
    EventListenerNode *head;
    unsigned reserved_08;
    unsigned depth;
};

extern "C" EventListenerList cro_address_Battle_0708b4;
extern "C" EventListenerNode *cro_target_Battle_notifylistener_0dbda4(
    unsigned, unsigned, unsigned, unsigned, EventListenerNode *);

// CRO file offset 0x70800. Notify listeners and clear traversal counters on the outermost return.
extern "C" void battle_notify_event_listeners(unsigned event, unsigned target, unsigned category,
    unsigned options)
{
    EventListenerList *list = &cro_address_Battle_0708b4;
    ++list->depth;
    __schedule_barrier();
    EventListenerNode *node = list->head;
    while (node) {
        EventListenerNode *next = cro_target_Battle_notifylistener_0dbda4(
            event, target, category, options, node);
        if (!next)
            break;
        const unsigned active = 1u << 29;
        const unsigned queued = 1u << 31;
        unsigned flags = next->flags.word;
        if ((flags & active) && (flags & queued)) {
            node = next;
            node->flags.word = flags & ~queued;
        } else {
            node = node->next;
        }
    }

    if (--list->depth == 0) {
        for (EventListenerNode *entry = list->head; entry; entry = entry->next)
            entry->flags.fields.counter = 0;
    }
}
