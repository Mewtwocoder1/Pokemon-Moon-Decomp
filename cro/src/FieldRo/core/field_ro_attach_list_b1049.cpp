#include "field_ro_child_list.hpp"

extern "C" void cro_target_FieldRo_attach_0683f0(void *, void *);

// File 0x062a38, text +0x0628b8.
extern "C" void field_ro_attach_list_062a38(ChildList *list)
{
    if (!list->parent)
        return;
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child)
            cro_target_FieldRo_attach_0683f0(list->parent, child);
    }
    void *target = field<void *>(field<void *>(list, 32), 256);
    if (target)
        field<unsigned>(target, 32) = 1;
}

// File 0x064468, text +0x0642e8.
extern "C" void field_ro_attach_list_064468(ChildList *list)
{
    if (!list->parent)
        return;
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child)
            cro_target_FieldRo_attach_0683f0(list->parent, child);
    }
    list->active = 1;
}
