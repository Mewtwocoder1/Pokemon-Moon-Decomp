#ifdef NON_MATCHING
// Load or store the record as one group. Keep its owner available
// across the copy. Only the matching group transfers are placed.
namespace {
struct Words3 { unsigned words[3]; };
struct Record3 { unsigned prefix[8]; Words3 value; };
struct Words4 { unsigned words[4]; };
struct Record4 { unsigned prefix[8]; Words4 value; };
struct Words8 { unsigned words[8]; };
struct Record8 { unsigned prefix[8]; Words8 value; };
}
__global_reg(2) unsigned *saved_output;

// File 0x00a55c, text +0x00a3dc.
extern "C" const Record3 *field_ro_copy_3_words_1_to_3_member_keep_next(
    unsigned, const Record3 *source, unsigned, Words3 *output)
{
    *output = source->value;
    return source + 1;
}

// File 0x017cdc, text +0x017b5c.
extern "C" const Record4 *field_ro_copy_4_words_1_to_0_member_keep_source(
    Words4 *output, const Record4 *source)
{
    *output = source->value;
    return source;
}

// File 0x025df0, text +0x025c70.
extern "C" const Record4 *field_ro_copy_4_words_1_to_5_member_keep_next(
    unsigned, const Record4 *source)
{
    *reinterpret_cast<Words4 *>(saved_output) = source->value;
    return source + 1;
}

// File 0x050388, text +0x050208.
extern "C" const Record8 *field_ro_copy_8_words_0_to_5_member_keep_source(
    const Record8 *source)
{
    *reinterpret_cast<Words8 *>(saved_output) = source->value;
    return source;
}

// File 0x064b80, text +0x064a00.
extern "C" const Record3 *field_ro_copy_3_words_2_to_3_member_keep_next(
    unsigned, unsigned, const Record3 *source, Words3 *output)
{
    *output = source->value;
    return source + 1;
}
#endif
