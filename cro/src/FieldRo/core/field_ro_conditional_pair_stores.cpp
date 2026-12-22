#ifdef NON_MATCHING
// The record retains two adjacent words at offset 16. Only the
// conditional store is placed. The caller supplies the condition.
namespace {
struct Pair { unsigned first, second; };
struct Record {
    unsigned char prefix[4];
    unsigned char active;
    unsigned char reserved[11];
    Pair value;
};
}
__global_reg(1) Record *record;

// File 0x005cfc, text +0x005b7c.
extern "C" void field_ro_store_pair_if_active_saved(Pair input)
{
    if (record->active) {
        record->value = input;
    }
}
#endif
