#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"
using cro::field;

// Live event entry and registry traversal state in the dispatch procedure.
__global_reg(2) BattleEventSource *next_entry;
__global_reg(3) unsigned callback_index;
__global_reg(4) BattleEventSource *event_entry;
__global_reg(5) const BattleEventCallback *callback_table;
__global_reg(7) BattleEventRegistry *event_registry;
__global_reg(8) unsigned clear_value;

struct EventLimitValues { unsigned flags, event, limit, eligible; };

struct EventArgumentValues { void *context; unsigned argument; };

struct EventDispatchArguments { unsigned flags, event, category, check_filters; };

// CRO file offset 0xdbdf8.
extern "C" void battle_event_capture_registry()
{
    event_registry = &cro_address_Battle_0dc108;
}

// CRO file offset 0xdbe00. The low halfword is examined after the initial left shift.
extern "C" __value_in_regs EventLimitValues battle_event_capture_limit(unsigned flags, unsigned event, unsigned shifted_limit)
{
    unsigned limit = shifted_limit >> 16;
    const unsigned eligible = limit == 0 || event_registry->active_count > limit;
    EventLimitValues result = {flags, event, limit, eligible};
    return result;
}

// CRO file offsets 0xdbe3c and 0xdc0f4.
extern "C" bool battle_event_has_callback(unsigned, unsigned, unsigned shifted_flags)
{
    return callback_index < (shifted_flags >> 24);
}

// CRO file offset 0xdbe44.
extern "C" unsigned battle_event_read_callback_key()
{
    return callback_table[callback_index].key;
}

// CRO file offsets 0xdbe6c and 0xdbf6c.
extern "C" __value_in_regs EventArgumentValues battle_event_capture_slot(void *context)
{
    EventArgumentValues result = {context, event_entry->slot};
    return result;
}

extern "C" __value_in_regs EventArgumentValues battle_event_capture_argument(void *context)
{
    EventArgumentValues result = {context, event_entry->argument};
    return result;
}

// CRO file offset 0xdbff8.
extern "C" void battle_event_advance_orphaned_next(unsigned flags)
{
    if (!(flags & 0x20000000u))
        next_entry = event_entry->next;
}

// CRO file offset 0xdc03c.
extern "C" unsigned battle_event_mark_pending_recycle(unsigned flags)
{
    if (flags & 0x01000000u) {
        flags |= 0x08000000u;
        event_entry->flags = flags;
    }
    return flags;
}

// CRO file offsets 0xdc04c and 0xdc050.
extern "C" BattleEventSource *battle_event_unlink_head(BattleEventSource *head)
{
    if (head == event_entry) {
        head = event_entry->next;
        event_registry->head = head;
    }
    return head;
}

// CRO file offset 0xdc05c.
extern "C" void battle_event_unlink_previous(BattleEventSource *previous)
{
    if (previous)
        previous->next = event_entry->next;
}

// CRO file offset 0xdc0b4.
extern "C" void battle_event_clear_recycled_parameter()
{
    field<unsigned>(event_entry, 48) = clear_value;
}

// CRO file offsets 0xdbdec–0xdbdf0. Return the next entry when the category rejects this dispatch.
extern "C" __value_in_regs EventDispatchArguments battle_event_check_dispatch_category(
    unsigned flags, unsigned event, unsigned category, unsigned check_filters)
{
    if (category != 9 && event_entry->category != category)
        flags = reinterpret_cast<unsigned>(next_entry);
    EventDispatchArguments result = {flags, event, category, check_filters};
    return result;
}
