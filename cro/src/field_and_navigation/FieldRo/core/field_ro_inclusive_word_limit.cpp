#ifdef NON_MATCHING
// Advance the counter while it is at or below the limit. Only the conditional increment is placed.
namespace {
struct Pair { unsigned value, limit; };
struct Record { unsigned prefix[18]; Pair pair; };
}
__global_reg(1) Record *record;

// File 0x04f768, text +0x04f5e8.
extern "C" void field_ro_increment_through_limit()
{
    unsigned current = record->pair.value;
    if (record->pair.limit >= current)
        record->pair.value = current + 1;
}
#endif
