#include "field_ro_cleanup.hpp"

extern "C" void cro_target_FieldRo_visit_066070(FieldObject *);
extern "C" void cro_target_FieldRo_visit_065de8(FieldObject *);
extern "C" void cro_target_FieldRo_visit_01dd70(FieldObject *);
extern "C" void cro_target_FieldRo_visit_061b80(FieldObject *);
extern "C" void cro_target_FieldRo_visit_072210(void *);
extern "C" void cro_target_FieldRo_visit_072250(void *);
extern "C" void cro_target_FieldRo_stopcalc_001b04(void *, bool);
extern "C" void *cro_target_FieldRo_viewutil_00191c(void *);
extern "C" bool cro_target_FieldRo_animationend_001934(void *, unsigned, unsigned);
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

namespace {

struct ObjectList {
    void *methods;
    FieldObject **data;
    unsigned count;
};

struct GridSize {
    uint32_t unknown[4];
    unsigned columns;
    unsigned rows;
};

struct ObjectGrid {
    uint8_t unknown[56];
    GridSize *size;
    uint32_t unknown_60;
    void ***rows;
};

} // namespace

// File 0x01f738, text +0x01f5b8.
extern "C" void field_ro_visit_ten_01f738(FieldObject **slots)
{
    for (unsigned i = 0; i < 10; ++i)
        cro_target_FieldRo_visit_066070(slots[14 + i]);
}

// File 0x01fb70, text +0x01f9f0.
extern "C" void field_ro_visit_ten_01fb70(FieldObject **slots)
{
    for (unsigned i = 0; i < 10; ++i)
        cro_target_FieldRo_visit_065de8(slots[14 + i]);
}

// File 0x01fb98, text +0x01fa18.
extern "C" void field_ro_visit_ten_01fb98(FieldObject **slots)
{
    for (unsigned i = 0; i < 10; ++i)
        cro_target_FieldRo_visit_01dd70(slots[14 + i]);
}

// File 0x026c80, text +0x026b00.
extern "C" void field_ro_deactivate_tail_026c80(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 536);
    for (unsigned i = count; i < 32; ++i) {
        FieldObject *entry = slots[102 + i];
        if (entry && field<uint8_t>(entry, 16))
            entry->methods[4](entry);
    }
}

// File 0x026e70, text +0x026cf0.
extern "C" void field_ro_deactivate_tail_026e70(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 928);
    for (unsigned i = count; i < 16; ++i) {
        FieldObject *entry = slots[216 + i];
        if (entry && field<uint8_t>(entry, 16))
            entry->methods[4](entry);
    }
}

// File 0x028988, text +0x028808.
extern "C" void field_ro_visit_prefix_028988(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 928);
    for (unsigned i = 0; i < count; ++i) {
        FieldObject *entry = slots[216 + i];
        if (entry)
            cro_target_FieldRo_visit_061b80(entry);
    }
}

// File 0x028eb4, text +0x028d34.
extern "C" void field_ro_visit_prefix_028eb4(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 536);
    for (unsigned i = 0; i < count; ++i) {
        FieldObject *entry = slots[102 + i];
        if (entry)
            cro_target_FieldRo_visit_061b80(entry);
    }
}

// File 0x028eec, text +0x028d6c.
extern "C" void field_ro_visit_group_028eec(FieldObject **slots)
{
    for (unsigned i = 0; i < 4; ++i) {
        FieldObject *entry = slots[288 + i];
        if (entry)
            entry->methods[15](entry);
    }
}

// File 0x0290f0, text +0x028f70.
extern "C" void field_ro_visit_group_0290f0(FieldObject **slots)
{
    for (unsigned i = 0; i < 6; ++i) {
        FieldObject *entry = slots[292 + i];
        if (entry)
            entry->methods[15](entry);
    }
}

// File 0x03ab18, text +0x03a998.
extern "C" uint8_t* field_ro_checked_member_03ab18(uint8_t *object)
{
    if (object[13] != 7)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object + 256;
}

// File 0x03f704, text +0x03f584.
// File 0x04425c, text +0x0440dc.
// File 0x048fa8, text +0x048e28.
extern "C" bool field_ro_view_animation_done(void *object)
{
    bool done = true;
    void *util = cro_target_FieldRo_viewutil_00191c(field<void *>(object, 52));
    if (!util)
        return done;
    return cro_target_FieldRo_animationend_001934(util, 0, field<unsigned>(object, 60));
}

// File 0x04d4bc, text +0x04d33c.
extern "C" void field_ro_stop_emitter_04d4bc(EffectState *state)
{
    if (state->handle && cro_target_FieldRo_emitter_00189c(state->handle) &&
        field<int>(cro_target_FieldRo_emitter_00189c(state->handle), 4) > 0)
        cro_target_FieldRo_stopcalc_001b04(cro_target_FieldRo_emitter_00189c(state->handle), true);
    field<uint8_t>(state, 80) = true;
}

// File 0x04d50c, text +0x04d38c.
extern "C" void field_ro_resume_emitter_04d50c(EffectState *state)
{
    if (state->handle && cro_target_FieldRo_emitter_00189c(state->handle) &&
        field<int>(cro_target_FieldRo_emitter_00189c(state->handle), 4) > 0)
        cro_target_FieldRo_stopcalc_001b04(cro_target_FieldRo_emitter_00189c(state->handle), false);
    field<uint8_t>(state, 80) = false;
}

// File 0x051924, text +0x0517a4.
extern "C" void* field_ro_require_member_051924(void **object)
{
    if (!object[1])
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object[1];
}

// File 0x0542b0, text +0x054130.
extern "C" uint8_t* field_ro_checked_member_0542b0(uint8_t *object)
{
    if (object[13] != 7)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object + 472;
}

// File 0x0542e0, text +0x054160.
extern "C" uint8_t* field_ro_checked_member_0542e0(uint8_t *object)
{
    if (object[13] != 7)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object + 40;
}

// File 0x066d44, text +0x066bc4.
extern "C" void* field_ro_require_member_066d44(void **object)
{
    if (!object[2])
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object[2];
}

// File 0x075298, text +0x075118.
extern "C" void field_ro_visit_grid_075298(ObjectGrid *grid)
{
    // Both bounds are reloaded after callbacks. Enter at each loop test.
    unsigned row = 0;
    unsigned col;
    void **cell;
    goto check_row;
    do {
        cell = grid->rows[row];
        col = 0;
        goto check_column;
        do {
            if (*cell)
                cro_target_FieldRo_visit_072210(*cell);
            ++col;
            ++cell;
        check_column:
            continue;
        } while (col < grid->size->columns);
        ++row;
    check_row:
        continue;
    } while (row < grid->size->rows);
}

// File 0x0752f4, text +0x075174.
extern "C" void field_ro_visit_grid_0752f4(ObjectGrid *grid)
{
    // Both bounds are reloaded after callbacks. Enter at each loop test.
    unsigned row = 0;
    unsigned col;
    void **cell;
    goto check_row;
    do {
        cell = grid->rows[row];
        col = 0;
        goto check_column;
        do {
            if (*cell)
                cro_target_FieldRo_visit_072250(*cell);
            ++col;
            ++cell;
        check_column:
            continue;
        } while (col < grid->size->columns);
        ++row;
    check_row:
        continue;
    } while (row < grid->size->rows);
}

// File 0x082528, text +0x0823a8.
extern "C" void field_ro_visit_list_082528(ObjectList *list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *entry = list->data[i];
        entry->methods[3](entry);
    }
}

// File 0x082568, text +0x0823e8.
extern "C" void field_ro_visit_list_082568(ObjectList *list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *entry = list->data[i];
        entry->methods[5](entry);
    }
}

#ifdef NON_MATCHING
// File 0x027d5c, text +0x027bdc.
extern "C" void field_ro_visit_tail_027d5c(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 536);
    for (unsigned i = count; i < 32; ++i) {
        FieldObject *entry = slots[102 + i];
        if (entry)
            cro_target_FieldRo_visit_061b80(entry);
    }
}

// File 0x028a1c, text +0x02889c.
extern "C" void field_ro_visit_tail_028a1c(FieldObject **slots)
{
    const unsigned count = field<unsigned>(slots, 928);
    for (unsigned i = count; i < 16; ++i) {
        FieldObject *entry = slots[216 + i];
        if (entry)
            cro_target_FieldRo_visit_061b80(entry);
    }
}
#endif
