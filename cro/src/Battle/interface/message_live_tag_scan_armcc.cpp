struct TaggedTextScan { const unsigned short *text; unsigned index,count,odd; };
__global_reg(1) unsigned found;
__global_reg(5) unsigned tag;

// CRO file offsets 0x981e0 and 0x9820c. Retain the active scanner arguments while testing the current word.
extern "C" __value_in_regs TaggedTextScan battle_message_test_live_tag(const unsigned short *text,unsigned index,unsigned count,unsigned odd)
{
    if(text[index+2]==tag) found=1;
    TaggedTextScan scan={text,index,count,odd};
    return scan;
}
