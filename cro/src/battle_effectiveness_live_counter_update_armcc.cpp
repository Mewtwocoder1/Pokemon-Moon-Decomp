struct EffectsScan { const unsigned char *results; unsigned count, effectiveness, detailed; };
__global_reg(5) unsigned high_count;
__global_reg(6) unsigned low_count;
__global_reg(8) unsigned char *slots;

// CRO file offsets 0x1a764 and 0x1a768. Keep all scanner inputs live across the high-count update.
extern "C" __value_in_regs EffectsScan battle_effectiveness_increment_live_high(const unsigned char *results,unsigned count,unsigned effectiveness,unsigned detailed)
{
    if(effectiveness>7) high_count=(high_count+1)&255;
    EffectsScan scan={results,count,effectiveness,detailed}; return scan;
}

// CRO file offsets 0x1a770 and 0x1a774. The comparison value is consumed on the low-count path.
extern "C" __value_in_regs EffectsScan battle_effectiveness_increment_live_low(const unsigned char *results,unsigned count,unsigned effectiveness,unsigned detailed)
{
    if(effectiveness<7) {
        effectiveness=low_count+1;
        low_count=effectiveness&255;
    }
    EffectsScan scan={results,count,effectiveness,detailed}; return scan;
}

// CRO file offsets 0x1a7f0 and 0x1a9b8. Address the slot entry by the live byte offset.
extern "C" void battle_effectiveness_append_live_high(unsigned actor,unsigned index)
{
    *reinterpret_cast<unsigned char *>(index+reinterpret_cast<unsigned>(slots))=actor;
}

extern "C" void battle_effectiveness_append_live_low(unsigned index,unsigned actor)
{
    *reinterpret_cast<unsigned char *>(index+reinterpret_cast<unsigned>(slots))=actor;
}
