typedef unsigned char Byte;

struct RecordQuery {
    unsigned slot;
    unsigned key;
};

struct RecordCheck {
    RecordQuery query;
    int threshold;
};

struct Participant;
extern "C" const Participant *cro_target_Battle_two_08d1c4(void *, unsigned);
extern "C" int cro_target_Battle_two_0903c4(const Participant *, unsigned);

static __forceinline int read_record_value(void *owner, RecordQuery query)
{
    Byte key = query.key;
    return cro_target_Battle_two_0903c4(cro_target_Battle_two_08d1c4(owner, query.slot), key);
}

// CRO file offset 0x2e794.
extern "C" bool battle_threshold_below_record_at_02e794(void *owner, const RecordCheck *check)
{
    int value = read_record_value(owner, check->query);
    return check->threshold < value;
}

// CRO file offset 0x2e9e0.
extern "C" bool battle_record_equal_at_02e9e0(void *owner, const RecordCheck *check)
{
    int value = read_record_value(owner, check->query);
    return check->threshold == value;
}

// CRO file offset 0x2ea10.
extern "C" bool battle_threshold_above_record_at_02ea10(void *owner, const RecordCheck *check)
{
    int value = read_record_value(owner, check->query);
    return check->threshold > value;
}

// CRO file offset 0x2ead4.
extern "C" bool battle_record_unequal_at_02ead4(void *owner, const RecordCheck *check)
{
    int value = read_record_value(owner, check->query);
    return check->threshold != value;
}

struct FixedPointCheck {
    unsigned slot;
    unsigned value;
};

extern "C" int cro_target_Battle_one_08d8d0(const Participant *);

// CRO file offset 0x2e3cc.
extern "C" bool battle_fixed_below_at_02e3cc(void *owner, const FixedPointCheck *check)
{
    int scaled = cro_target_Battle_one_08d8d0(cro_target_Battle_two_08d1c4(owner, check->slot));
    int expected = static_cast<int>(check->value);
    int whole = scaled >> 12;
    __schedule_barrier();
    return expected < whole;
}

// CRO file offset 0x2e500.
extern "C" bool battle_fixed_above_at_02e500(void *owner, const FixedPointCheck *check)
{
    int scaled = cro_target_Battle_one_08d8d0(cro_target_Battle_two_08d1c4(owner, check->slot));
    int expected = static_cast<int>(check->value);
    int whole = scaled >> 12;
    __schedule_barrier();
    return expected > whole;
}
