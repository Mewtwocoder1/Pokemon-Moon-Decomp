struct BufferOwner {
    const void *methods;
    void *first;
    void *second;
    void *third;
};

extern "C" void cro_target_Battle_one_0008e8(void *);
extern "C" void cro_target_Battle_one_000208(void *);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);

template<const unsigned char *Table>
static __forceinline void release_buffers(BufferOwner *owner)
{
    void *third = owner->third;
    owner->methods = Table;
    if (third) {
        cro_target_Battle_one_0008e8(third);
        owner->third = 0;
    }
    if (owner->second) {
        cro_target_Battle_one_0008e8(owner->second);
        owner->second = 0;
    }
    if (owner->first) {
        cro_target_Battle_one_0008e8(owner->first);
        owner->first = 0;
    }
}

extern "C" const unsigned char cro_address_Battle_0f6914[];
extern "C" const unsigned char cro_address_Battle_0f69d0[];
extern "C" const unsigned char cro_address_Battle_0f6a8c[];
extern "C" const unsigned char cro_address_Battle_0f6970[];
extern "C" const unsigned char cro_address_Battle_0f6a2c[];
extern "C" const unsigned char cro_address_Battle_0f6ae8[];
extern "C" const unsigned cro_address_Battle_053460[];
extern "C" const unsigned cro_address_Battle_0534a0[];

// CRO file offset 0xf68b8.
extern "C" void battle_release_owned_buffers_at_0f68b8(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f6914>(owner);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xf6974.
extern "C" void battle_release_owned_buffers_at_0f6974(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f69d0>(owner);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xf6a30.
extern "C" void battle_release_owned_buffers_at_0f6a30(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f6a8c>(owner);
    cro_target_Battle_one_000208(owner);
}

// CRO file offset 0xf6918.
extern "C" BufferOwner * battle_release_owned_buffers_at_0f6918(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f6970>(owner);
    return owner;
}

// CRO file offset 0xf69d4.
extern "C" BufferOwner * battle_release_owned_buffers_at_0f69d4(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f6a2c>(owner);
    return owner;
}

// CRO file offset 0xf6a90.
extern "C" BufferOwner * battle_release_owned_buffers_at_0f6a90(BufferOwner *owner)
{
    release_buffers<cro_address_Battle_0f6ae8>(owner);
    return owner;
}

// CRO file offset 0x53434.
extern "C" unsigned battle_read_checked_table_at_053434(unsigned index)
{
    if (index >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);
    return cro_address_Battle_053460[index];
}

// CRO file offset 0x53474.
extern "C" unsigned battle_read_checked_table_at_053474(unsigned index)
{
    if (index >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);
    return cro_address_Battle_0534a0[index];
}
