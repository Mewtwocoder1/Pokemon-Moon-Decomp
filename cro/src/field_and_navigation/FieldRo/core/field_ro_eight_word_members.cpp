#ifdef NON_MATCHING
// A local record and its destination both contain eight words
// at offset 28. The caller keeps the other saved registers live.
// Only the matching addresses and grouped transfers are placed.
namespace {
struct Record {
    unsigned prefix[7];
    struct { unsigned value[8]; } words;
    unsigned status;
};
}
extern "C" bool read_record(Record *);
// Reserve the caller's live registers across the selected access.
__global_reg(1) Record *output;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x08662c, text +0x0864ac.
extern "C" void field_ro_copy_eight_words_write()
{
    Record local;
    if (read_record(&local)) {
        output->words = local.words;
    }
}
#endif
