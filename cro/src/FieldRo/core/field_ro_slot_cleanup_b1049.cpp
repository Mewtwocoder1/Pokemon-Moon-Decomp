#include "field_ro_slot_owner.hpp"

extern "C" void cro_target_FieldRo_visit_061b80(FieldObject *);
extern "C" void cro_target_FieldRo_forward_068210(void *, void *);

namespace {

template <unsigned Start, unsigned Count>
inline void clear_slots(FieldObject **slots)
{
    for (unsigned i = 0; i < Count; ++i) {
        FieldObject **address = &slots[Start + i];
        FieldObject *slot = *address;
        if (slot) {
            slot->methods[2](slot);
            slot = *address;
            if (slot) {
                slot->methods[1](slot);
                slots[Start + i] = 0;
            }
        }
    }
}

} // namespace

// File 0x026eb8, text +0x026d38.
extern "C" void field_ro_clear_slots_at_1140(FieldObject **slots)
{
    clear_slots<285, 3>(slots);
}

#pragma push
#pragma O2
// File 0x02797c, text +0x0277fc.
extern "C" void field_ro_clear_paired_slots(SlotOwner *owner)
{
    for (unsigned i = 0; i < 10; ++i) {
        FieldObject **primary = &owner->primary[i];
        FieldObject *slot = *primary;
        if (slot) {
            slot->methods[2](slot);
            slot = *primary;
            if (slot) {
                slot->methods[1](slot);
                owner->primary[i] = 0;
            }
            FieldObject *paired = owner->secondary[i];
            if (paired) {
                paired->methods[1](paired);
                owner->secondary[i] = 0;
            }
        }
    }
}
#pragma pop

// File 0x028374, text +0x0281f4.
// File 0x028f24, text +0x028da4.
extern "C" void field_ro_clear_fixed_1152(FieldObject **slots)
{
    clear_slots<288, 4>(slots);
}

// File 0x0289c0, text +0x028840.
// File 0x029128, text +0x028fa8.
extern "C" void field_ro_clear_fixed_1168(FieldObject **slots)
{
    clear_slots<292, 6>(slots);
}

// File 0x028b4c, text +0x0289cc.
extern "C" void field_ro_detach_slot_children(SlotOwner *owner)
{
    for (unsigned i = 0; i < 10; ++i) {
        if (owner->primary[i])
            cro_target_FieldRo_visit_061b80(owner->primary[i]);
    }
    for (unsigned i = 0; i < 10; ++i) {
        FieldObject **address = owner->children + i;
        FieldObject *child = owner->children[i];
        if (child) {
            cro_target_FieldRo_forward_068210(owner->parent, child);
            child = *address;
            if (child) {
                child->methods[1](child);
                owner->children[i] = 0;
            }
            owner->links[i] = 0;
        }
    }
}

// File 0x053f40, text +0x053dc0.
extern "C" void field_ro_clear_slots_at_1060(FieldObject **slots)
{
    clear_slots<265, 16>(slots);
}
