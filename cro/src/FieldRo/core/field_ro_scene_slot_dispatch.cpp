#include "field_ro_slot_owner.hpp"

namespace {

typedef void *(*ReadInfo)(void *);

} // namespace

#ifdef NON_MATCHING
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void cro_target_FieldRo_free_0001c4(void *);

namespace {

struct PairBuffers {
    uint8_t reserved[20];
    void *buffers[3];
    FieldObject *pair[2];
};

template <unsigned Method>
inline void dispatch_if_matched(SlotOwner *owner, unsigned i, unsigned key)
{
    if (!owner->targets[i])
        return;
    void *source = owner->sources[i];
    void *info = field<ReadInfo *>(source, 0)[0](source);
    if (field<unsigned>(info, 40) == key) {
        FieldObject *slot = owner->targets[i];
        if ((field<uint8_t>(slot, 16) != 0) == (Method == 4))
            slot->methods[Method](slot);
    }
}

inline void free_buffer(void *&buffer)
{
    if (buffer) {
        cro_target_FieldRo_free_0001c4(buffer);
        buffer = 0;
    }
}

} // namespace
#endif

// File 0x0293bc, text +0x02923c.
extern "C" void field_ro_notify_unflagged_pairs(FieldObject **slots)
{
    if (slots[18]) {
        for (unsigned i = 0; i < 16; ++i) {
            if (slots[233 + i]) {
                void *source = slots[249 + i];
                void *info = field<ReadInfo *>(source, 0)[3](source);
                if (!field<uint8_t>(info, 12)) {
                    FieldObject *slot = slots[233 + i];
                    slot->methods[15](slot);
                }
            }
        }
    }
}

#ifdef NON_MATCHING
// File 0x027dd4, text +0x027c54.
extern "C" void field_ro_checked_slot_method_3(SlotOwner *owner, unsigned key)
{
    for (unsigned i = 0; i < 6; ++i) {
        FieldObject *slot = field<FieldObject *>(owner, 1168 + 4 * i);
        if (!slot)
            continue;
        void *info = field<void *>(static_cast<void *>(slot), 104);
        if (field<unsigned>(info, 40) == key) {
            if (field<uint8_t>(slot, 16))
                cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
            slot->methods[3](slot);
        }
    }
}

// File 0x028a98, text +0x028918.
extern "C" void field_ro_checked_slot_method_4(SlotOwner *owner, unsigned key)
{
    for (unsigned i = 0; i < 6; ++i) {
        FieldObject *slot = field<FieldObject *>(owner, 1168 + 4 * i);
        if (!slot)
            continue;
        void *info = field<void *>(static_cast<void *>(slot), 104);
        if (field<unsigned>(info, 40) == key) {
            if (!field<uint8_t>(slot, 16))
                cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
            slot->methods[4](slot);
        }
    }
}

// File 0x029344, text +0x0291c4.
extern "C" int field_ro_paired_slot_method_3(SlotOwner *owner, unsigned key)
{
    if (owner->enabled) {
        for (unsigned i = 0; i < 16; ++i)
            dispatch_if_matched<3>(owner, i, key);
    }
    return -1;
}

// File 0x0294ec, text +0x02936c.
extern "C" int field_ro_paired_slot_method_4(SlotOwner *owner, unsigned key)
{
    if (owner->enabled) {
        for (unsigned i = 0; i < 16; ++i)
            dispatch_if_matched<4>(owner, i, key);
    }
    return -1;
}

// File 0x077200, text +0x077080.
extern "C" void field_ro_release_pair_and_buffers(PairBuffers *state)
{
    for (unsigned i = 0; i < 2; ++i) {
        FieldObject *slot = state->pair[i];
        if (slot) {
            slot->methods[1](slot);
            state->pair[i] = 0;
        }
    }
    free_buffer(state->buffers[0]);
    free_buffer(state->buffers[1]);
    free_buffer(state->buffers[2]);
}
#endif
