struct TemplateByteCursor { const unsigned char *entry; unsigned first; };
__global_reg(7) unsigned mode;

// CRO file offsets 0x6a994 and 0x6ab10.
extern "C" __value_in_regs TemplateByteCursor battle_menu_read_live_template_first(const unsigned char *entries)
{
    entries+=mode*4;
    TemplateByteCursor cursor={entries,*entries};
    return cursor;
}
