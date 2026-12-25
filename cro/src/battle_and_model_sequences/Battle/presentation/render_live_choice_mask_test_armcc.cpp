struct RenderChoiceSlot {unsigned char preceding[10];unsigned char selection;};
struct RenderChoiceTestValues {RenderChoiceSlot *slot;unsigned index,choice_bit,remaining;};

// CRO file offset 0x7c9c4. Test the enabled bit for the candidate choice.
extern "C" __value_in_regs RenderChoiceTestValues battle_render_live_choice_mask_test_0(RenderChoiceSlot *slot,unsigned index,unsigned choice_bit,unsigned remaining,unsigned mask)
{
    const unsigned flags=mask;

    if(index<32 && (flags&(choice_bit<<index))) slot->selection=static_cast<unsigned char>(index);

    RenderChoiceTestValues result={slot,index,choice_bit,remaining};
    return result;
}
