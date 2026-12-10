typedef unsigned char Byte;

struct PacketRecord {
    Byte size;
    Byte flags;
    Byte count;
    Byte kind;
    Byte type;
    Byte overflow;
    Byte data[60];
};

struct NetGame;
struct NetGameMethods {
    void (*reserved)();
    void (*destroy)(NetGame *);
};
struct NetGame {
    const NetGameMethods *methods;
};
struct MethodTables {
    const Byte *primary;
    const Byte *secondary;
    const Byte *third;
};
struct NetworkOwner {
    MethodTables tables;
    unsigned reserved[3];
    NetGame *game;
};

extern "C" const Byte cro_address_Battle_0ab124[];
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_one_0006c8(NetGame *);

static __forceinline void close_game(NetworkOwner *owner)
{
    if (owner->game) {
        cro_target_Battle_one_0006c8(owner->game);
        if (owner->game) {
            owner->game->methods->destroy(owner->game);
            owner->game = 0;
        }
    }
}

// CRO file offset 0xab0cc.
extern "C" NetworkOwner *battle_close_network_owner_at_0ab0cc(NetworkOwner *owner)
{
    const Byte *first = cro_address_Battle_0ab124;
    const MethodTables tables = {first, first + 28, first + 40};
    owner->tables = tables;
    close_game(owner);
    return owner;
}

// CRO file offset 0xab65c.
extern "C" void battle_initialize_packet_at_0ab65c(
    PacketRecord *record, const void *payload, unsigned size)
{
    if (size >= 60)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_three_0001b0(record->data, payload, size);
    record->size = size;
    record->flags = 0;
    record->count = 0;
    record->kind = 0;
    record->type = 0;
    record->overflow = 0;
}
