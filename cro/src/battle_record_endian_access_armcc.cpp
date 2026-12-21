struct ActionEntry;
// CRO file offset 0x60100 (inlined list-head test).
extern "C" unsigned battle_action_is_head(const ActionEntry *entry,const ActionEntry *head)
{
    return entry==head;
}
// CRO file offset 0x64934 (inlined halfword byte swap).
extern "C" unsigned battle_swap_half_pair(unsigned value)
{
    return ((value&0x00ff00ffu)<<8)|((value&0xff00ff00u)>>8);
}
// CRO file offset 0x6492c (read the halfword and compute the advanced cursor).
extern "C" unsigned long long battle_read_halfword_and_cursor(unsigned position,const __packed unsigned short *address)
{
    unsigned value=*address;
    return (static_cast<unsigned long long>(position+2)<<32)|value;
}
// CRO file offset 0x648dc (reverse a message word and retain its advanced cursor).
extern "C" unsigned long long battle_swap_word_and_cursor(unsigned position,unsigned last,unsigned word)
{
    unsigned reversed=__rev(word);
    __schedule_barrier();
    unsigned value=(reversed&~255u)|last;
    return (static_cast<unsigned long long>(position)<<32)|value;
}
// CRO file offset 0x648e0 (merge the separately loaded low byte).
extern "C" unsigned battle_merge_word_and_byte(unsigned position,unsigned last,unsigned swapped)
{
    (void)position;
    return (swapped&~255u)|last;
}
