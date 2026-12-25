// File 0x06e7f4, text +0x06e674.
struct SlotSelection {
    unsigned prefix[23];
    unsigned slots[5];
};

extern "C" bool field_ro_selection_has_value(const SlotSelection *object)
{
    if (object->slots[0] != 0xffff || object->slots[1] != 0xffff)
        return true;
    if (object->slots[2] != 0xffff || object->slots[3] != 0xffff)
        return true;
    return object->slots[4] != 0xffff;
}
