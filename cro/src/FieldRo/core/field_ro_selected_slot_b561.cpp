namespace {
struct SlotView { unsigned prefix[4], value; };
struct Owner {
    unsigned unknown[9];
    const unsigned char *slots;
    unsigned fields[49];
    unsigned index;
};
}

// File 0x04fad0, text +0x04f950.
extern "C" unsigned field_ro_selected_slot(const Owner *owner)
{
    unsigned index = owner->index;
    if (index >= 10)
        return 0;
    const unsigned char *base = owner->slots + index * sizeof(unsigned);
    return reinterpret_cast<const SlotView *>(base)->value;
}
