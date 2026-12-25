#include "field_ro_grid_state.hpp"

extern "C" void cro_target_FieldRo_visit_071cac(void *);
extern "C" void cro_target_FieldRo_visit_0721c0(void *, unsigned);

// File 0x074e70, text +0x074cf0.
extern "C" void field_ro_activate_object_grid(ObjectGrid *object)
{
    unsigned x;
    void **row;
    void *entry;
    unsigned y = 0;
    object->active = 1;
    goto check_row;
    do {
        row = object->rows[y];
        x = 0;
        goto check_column;
        do {
            entry = *row;
            if (entry)
                cro_target_FieldRo_visit_071cac(entry);
            ++x;
            ++row;
        check_column:
            continue;
        } while (x < object->size->columns);
        ++y;
    check_row:
        continue;
    } while (y < object->size->rows);
}

// File 0x074f6c, text +0x074dec.
extern "C" void field_ro_set_grid_mode(ObjectGrid *object, unsigned mode)
{
    unsigned x;
    void **row;
    void *entry;
    unsigned y = 0;
    object->mode = 1;
    goto check_row;
    do {
        row = object->rows[y];
        x = 0;
        goto check_column;
        do {
            entry = *row;
            if (entry)
                cro_target_FieldRo_visit_0721c0(entry, mode);
            ++x;
            ++row;
        check_column:
            continue;
        } while (x < object->size->columns);
        ++y;
    check_row:
        continue;
    } while (y < object->size->rows);
}
