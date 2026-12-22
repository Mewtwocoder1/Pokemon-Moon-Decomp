#ifdef NON_MATCHING
// Compare the halfword at offset four in a twelve-byte row.
// The matching path keeps the address of that halfword.
namespace {
struct Key { unsigned short value, flags; unsigned data; };
struct Row { unsigned index; Key key; };
struct Owner { unsigned prefix[136]; Key *selected; };
}
__global_reg(1) Owner *owner;
__global_reg(4) unsigned current;

// File 0x03ebe0, text +0x03ea60.
extern "C" unsigned field_ro_select_matching_row_key(
    unsigned index, unsigned value, Row *rows, unsigned)
{
    Key *key = &rows[index].key;
    current = key->value;
    if (current == value)
        owner->selected = key;
    return index;
}
#endif
