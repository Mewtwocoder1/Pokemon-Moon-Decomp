#include "field_ro_child_list.hpp"

extern "C" bool cro_target_FieldRo_canattach_062a98(void *);
extern "C" bool cro_target_FieldRo_canattach_064308(void *);
extern "C" bool cro_target_FieldRo_candetach_0629ac(void *);
extern "C" bool cro_target_FieldRo_candetach_06421c(void *);
extern "C" void cro_target_FieldRo_attach_0642f8(void *, void *);
extern "C" void cro_target_FieldRo_attach_064468(ChildList *);
extern "C" void cro_target_FieldRo_attach_0683f0(void *, void *);
extern "C" void cro_target_FieldRo_deletearray_00045c(void *);
extern "C" void cro_target_FieldRo_detach_064214(void *, void *);
extern "C" void cro_target_FieldRo_detach_064408(ChildList *);
extern "C" void cro_target_FieldRo_detach_068210(void *, void *);
extern "C" void cro_target_FieldRo_finishattach_0629d0(void *);
extern "C" void cro_target_FieldRo_finishattach_06423c(void *);
extern "C" void cro_target_FieldRo_finishdetach_0628bc(void *);
extern "C" void cro_target_FieldRo_finishdetach_0641c8(void *);

// File 0x02516c, text +0x024fec.
extern "C" void field_ro_attach_children_02516c(void **slots)
{
    if (!cro_target_FieldRo_canattach_064308(slots))
        return;
    if (slots[55] && slots[56]) {
        cro_target_FieldRo_attach_0642f8(slots[52], slots[55]);
        cro_target_FieldRo_attach_0683f0(slots[53], slots[56]);
    }
    if (slots[57])
        cro_target_FieldRo_attach_0683f0(slots[54], slots[57]);
    cro_target_FieldRo_finishattach_06423c(slots);
}

// File 0x0251c8, text +0x025048.
extern "C" void field_ro_detach_children_0251c8(void **slots)
{
    if (!cro_target_FieldRo_candetach_06421c(slots))
        return;
    if (slots[55] && slots[56]) {
        cro_target_FieldRo_detach_064214(slots[52], slots[55]);
        cro_target_FieldRo_detach_068210(slots[53], slots[56]);
    }
    if (slots[57])
        cro_target_FieldRo_detach_068210(slots[54], slots[57]);
    cro_target_FieldRo_finishdetach_0641c8(slots);
}

// File 0x025f24, text +0x025da4.
extern "C" void field_ro_release_pair_025f24(FieldObject *object)
{
    object->methods[18](object);
    object->methods[4](object);
    release_object<168>(object);
    release_object<176>(object);
}

// File 0x027028, text +0x026ea8.
extern "C" void field_ro_detach_ten_children(FieldObject **slots)
{
    for (unsigned i = 0; i < 10; ++i) {
        FieldObject *child = slots[298 + i];
        if (child && field<uint8_t>(child, 16))
            child->methods[4](child);
    }
    for (unsigned i = 0; i < 10; ++i) {
        if (slots[308 + i])
            cro_target_FieldRo_detach_068210(slots[2], slots[308 + i]);
    }
}

// File 0x0279f8, text +0x027878.
extern "C" int field_ro_activate_child_0279f8(FieldObject **slots, unsigned id)
{
    for (unsigned i = 0; i < 32; ++i) {
        FieldObject *child = slots[i + 102];
        if (!child || field<uint8_t>(child, 16))
            continue;
        if (field<unsigned>(field<void *>(child, 204), 44) == id) {
            child->methods[3](child);
            return i;
        }
    }
    return -1;
}

// File 0x0285cc, text +0x02844c.
extern "C" int field_ro_activate_child_0285cc(FieldObject **slots, unsigned id)
{
    for (unsigned i = 0; i < 16; ++i) {
        FieldObject *child = slots[i + 216];
        if (!child || field<uint8_t>(child, 16))
            continue;
        if (field<unsigned>(field<void *>(child, 204), 44) == id) {
            child->methods[3](child);
            return i;
        }
    }
    return -1;
}

// File 0x02862c, text +0x0284ac.
extern "C" int field_ro_deactivate_child_02862c(FieldObject **slots, unsigned id)
{
    for (unsigned i = 0; i < 32; ++i) {
        FieldObject *child = slots[i + 102];
        if (!child || !field<uint8_t>(child, 16))
            continue;
        if (field<unsigned>(field<void *>(child, 204), 44) == id) {
            child->methods[4](child);
            return i;
        }
    }
    return -1;
}

// File 0x028d28, text +0x028ba8.
extern "C" int field_ro_deactivate_child_028d28(FieldObject **slots, unsigned id)
{
    for (unsigned i = 0; i < 16; ++i) {
        FieldObject *child = slots[i + 216];
        if (!child || !field<uint8_t>(child, 16))
            continue;
        if (field<unsigned>(field<void *>(child, 204), 44) == id) {
            child->methods[4](child);
            return i;
        }
    }
    return -1;
}

// File 0x02a05c, text +0x029edc.
extern "C" void field_ro_enable_children(ChildList *list)
{
    cro_target_FieldRo_attach_064468(list);
    FieldObject *other = field<FieldObject *>(list, 40);
    if (other)
        other->methods[3](other);
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child)
            field<unsigned>(child, 32) = 1;
    }
}

// File 0x02a0b8, text +0x029f38.
extern "C" void field_ro_disable_children(ChildList *list)
{
    cro_target_FieldRo_detach_064408(list);
    FieldObject *other = field<FieldObject *>(list, 40);
    if (other)
        other->methods[4](other);
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child)
            field<unsigned>(child, 32) = 0;
    }
}

// File 0x02b32c, text +0x02b1ac.
extern "C" void field_ro_release_pair_02b32c(FieldObject *object)
{
    object->methods[18](object);
    object->methods[4](object);
    release_object<88>(object);
    release_object<96>(object);
}

// File 0x02ded4, text +0x02dd54.
extern "C" void field_ro_attach_children_02ded4(void **slots)
{
    if (!cro_target_FieldRo_canattach_064308(slots))
        return;
    if (slots[56])
        cro_target_FieldRo_attach_0683f0(slots[54], slots[56]);
    if (slots[55])
        cro_target_FieldRo_attach_0683f0(slots[53], slots[55]);
    cro_target_FieldRo_finishattach_06423c(slots);
}

// File 0x02df18, text +0x02dd98.
extern "C" void field_ro_detach_children_02df18(void **slots)
{
    if (!cro_target_FieldRo_candetach_06421c(slots))
        return;
    if (slots[56])
        cro_target_FieldRo_detach_068210(slots[54], slots[56]);
    if (slots[55])
        cro_target_FieldRo_detach_068210(slots[53], slots[55]);
    cro_target_FieldRo_finishdetach_0641c8(slots);
}

// File 0x03053c, text +0x0303bc.
extern "C" void field_ro_attach_children_03053c(void **slots)
{
    if (!cro_target_FieldRo_canattach_064308(slots))
        return;
    if (slots[57])
        cro_target_FieldRo_attach_0683f0(slots[54], slots[57]);
    if (slots[56])
        cro_target_FieldRo_attach_0683f0(slots[54], slots[56]);
    if (slots[55])
        cro_target_FieldRo_attach_0683f0(slots[53], slots[55]);
    cro_target_FieldRo_finishattach_06423c(slots);
}

// File 0x030590, text +0x030410.
extern "C" void field_ro_detach_children_030590(void **slots)
{
    if (!cro_target_FieldRo_candetach_06421c(slots))
        return;
    if (slots[57])
        cro_target_FieldRo_detach_068210(slots[54], slots[57]);
    if (slots[56])
        cro_target_FieldRo_detach_068210(slots[54], slots[56]);
    if (slots[55])
        cro_target_FieldRo_detach_068210(slots[53], slots[55]);
    cro_target_FieldRo_finishdetach_0641c8(slots);
}

// File 0x030d20, text +0x030ba0.
extern "C" void field_ro_attach_children_030d20(void **slots)
{
    if (!cro_target_FieldRo_canattach_064308(slots))
        return;
    if (slots[55])
        cro_target_FieldRo_attach_0683f0(slots[53], slots[55]);
    cro_target_FieldRo_finishattach_06423c(slots);
}

// File 0x030d54, text +0x030bd4.
extern "C" void field_ro_detach_children_030d54(void **slots)
{
    if (!cro_target_FieldRo_candetach_06421c(slots))
        return;
    if (slots[55])
        cro_target_FieldRo_detach_068210(slots[53], slots[55]);
    cro_target_FieldRo_finishdetach_0641c8(slots);
}

// File 0x031f2c, text +0x031dac.
extern "C" void field_ro_attach_children_031f2c(void **slots)
{
    if (!cro_target_FieldRo_canattach_062a98(slots))
        return;
    if (slots[24])
        cro_target_FieldRo_attach_0683f0(slots[22], slots[24]);
    if (slots[23])
        cro_target_FieldRo_attach_0683f0(slots[21], slots[23]);
    cro_target_FieldRo_finishattach_0629d0(slots);
}

// File 0x031f70, text +0x031df0.
extern "C" void field_ro_detach_children_031f70(void **slots)
{
    if (!cro_target_FieldRo_candetach_0629ac(slots))
        return;
    if (slots[24])
        cro_target_FieldRo_detach_068210(slots[22], slots[24]);
    if (slots[23])
        cro_target_FieldRo_detach_068210(slots[21], slots[23]);
    cro_target_FieldRo_finishdetach_0628bc(slots);
}

#ifdef NON_MATCHING
// File 0x026364, text +0x0261e4. Also at 0x06438c.
extern "C" void field_ro_release_child_array(ChildList *list)
{
    list->base.methods[4](&list->base);
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child) {
            child->methods[1](child);
            list->children[i] = 0;
        }
    }
    if (list->children) {
        cro_target_FieldRo_deletearray_00045c(list->children);
        list->children = 0;
    }
}

// File 0x062944, text +0x0627c4.
extern "C" void field_ro_detach_list_062944(ChildList *list)
{
    if (!list->parent)
        return;
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child && field<void *>(child, 108))
            cro_target_FieldRo_detach_068210(list->parent, child);
    }
    void *target = field<void *>(field<void *>(list, 32), 256);
    if (target)
        field<unsigned>(target, 32) = 0;
}

// File 0x064408, text +0x064288.
extern "C" void field_ro_detach_list_064408(ChildList *list)
{
    if (!list->parent)
        return;
    for (unsigned i = 0; i < list->count; ++i) {
        FieldObject *child = list->children[i];
        if (child && field<void *>(child, 108))
            cro_target_FieldRo_detach_068210(list->parent, child);
    }
    list->active = 0;
}
#endif
