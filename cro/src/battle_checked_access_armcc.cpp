typedef unsigned char Byte;

struct ResourceOwner {
    unsigned reserved;
    void *dependency;
    void *resource;
};

struct SlotTable {
    unsigned slots[6];
    Byte count;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_one_0010c8(void *);
extern "C" void cro_target_Battle_two_001588(void *, unsigned);

// CRO file offset 0x69d54.
extern "C" void battle_dispatch_checked_resource_at_069d54(ResourceOwner *owner, unsigned value)
{
    if (!owner->dependency)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!owner->resource)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_two_001588(cro_target_Battle_one_0010c8(owner->resource), value);
}

// CRO file offset 0x858e8.
extern "C" Byte battle_read_checked_kind_at_0858e8(const Byte (*entries)[2], unsigned index)
{
    if (index < 24) {
        if (entries[index][0] == 14)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        return entries[index][0];
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 7;
}

// CRO file offset 0x8eb50.
extern "C" void battle_swap_checked_slots_at_08eb50(SlotTable *table, unsigned left, unsigned right)
{
    if (left >= table->count)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (right >= table->count)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned left_value = table->slots[left];
    const unsigned right_value = table->slots[right];
    table->slots[left] = right_value;
    table->slots[right] = left_value;
}
