

// CRO file offset 0x9988c. Test the first flag byte in the selection pair.
extern "C" bool battle_check_scene_selection_flag_pairs(unsigned index, const unsigned char *flags, unsigned count)
{
    for (; index < count; index += 2, flags += 2) {
        if ((flags[424] & 1) || (flags[425] & 1))
            return false;
    }
    return true;
}
