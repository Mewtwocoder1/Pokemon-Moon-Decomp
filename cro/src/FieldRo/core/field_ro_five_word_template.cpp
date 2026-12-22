#ifdef NON_MATCHING
// Copy a five-word template into the frame. Only the grouped load
// is placed. The caller fills the fourth word after the copy.
namespace {
struct Block { unsigned words[5]; };
struct Owner { unsigned prefix[4]; unsigned value; };
}
extern "C" const Block initial_block;
extern "C" void accept_block(Block *, unsigned *, unsigned);

// File 0x043ae0, text +0x043960.
extern "C" Owner *field_ro_copy_five_word_template_at_043ae0(Owner *owner)
{
    unsigned words[3] = { owner->value, 0, 0 };
    Block block = initial_block;
    accept_block(&block, words, 1);
    return owner;
}
#endif
