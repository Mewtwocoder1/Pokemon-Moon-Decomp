#ifdef NON_MATCHING
// Copy the four words of a local record to a member starting
// at offset four. Only the address and grouped transfers are placed.
namespace {
struct Record { unsigned words[4]; };
struct Owner { unsigned state; Record value; };
}
// Reserve the caller's live registers across the selected access.
__global_reg(3) Owner *output;
extern "C" unsigned fill_record(Record *);

// File 0x04e878, text +0x04e6f8.
extern "C" unsigned field_ro_copy_four_words_return()
{
    Record record;
    const unsigned result = fill_record(&record);
    output->value = record;
    return result;
}
#endif
