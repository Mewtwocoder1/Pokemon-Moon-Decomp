#include <stdint.h>
struct CaptureProduct { int high; unsigned low; };
struct SpeciesArgs { unsigned species,form; };
__global_reg(4) int factor;
__global_reg(1) int ball_factor;
__global_reg(8) const unsigned char *participant;

// CRO file offset 0x2c374. Widen the fixed-point multiplication before rounding.
extern "C" __value_in_regs CaptureProduct battle_capture_widen_live_modifier(int multiplier)
{
    const int64_t product=static_cast<int64_t>(factor)*multiplier;
    CaptureProduct result={static_cast<int>(product>>32),static_cast<unsigned>(product)};
    return result;
}

// CRO file offset 0x2c408. Widen the ball multiplier before rounding.
extern "C" __value_in_regs CaptureProduct battle_capture_widen_live_ball_modifier()
{
    const int64_t product=static_cast<int64_t>(factor)*ball_factor;
    CaptureProduct result={static_cast<int>(product>>32),static_cast<unsigned>(product)};
    return result;
}

// CRO file offset 0x2c384. Retain the scaled product's low result after shifting.
extern "C" void battle_capture_merge_live_product_words(unsigned high,unsigned low)
{
    factor=low|(high<<20);
}

// CRO file offset 0x2c390. Capture the form for the attribute query.
extern "C" __value_in_regs SpeciesArgs battle_capture_live_species_args(unsigned species)
{
    SpeciesArgs args={species,participant[569]}; return args;
}

// CRO file offsets 0x2c4d4 and 0x2c4d8. Clamp the fixed capture rate.
extern "C" void battle_capture_clamp_live_rate()
{
    if(factor>1044480) factor=1044480;
}
