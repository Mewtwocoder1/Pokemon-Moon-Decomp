namespace {
struct Owner {
    unsigned unknown[9];
    const unsigned char *slots;
    unsigned fields[49];
    unsigned index;
};
}

#pragma Ospace
// File 0x04fad0, text +0x04f950.
extern "C" unsigned field_ro_selected_slot(const Owner *owner)
{
    unsigned index = owner->index;
    if (index < 10)
        return reinterpret_cast<const unsigned *>(owner->slots)[index + 4];
    return 0;
}
