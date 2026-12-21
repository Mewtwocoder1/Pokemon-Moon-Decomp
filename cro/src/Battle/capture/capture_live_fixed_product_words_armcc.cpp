#include <stdint.h>
struct CaptureProductWords { int high; unsigned low; };
struct SpeciesFormArgs { unsigned species,form; };
__global_reg(4) int capture_factor_q12;
__global_reg(1) int ball_multiplier_q12;
__global_reg(8) const unsigned char *participant;

// CRO file offset 0x2c374. Widen the fixed-point multiplication before rounding.
extern "C" __value_in_regs CaptureProductWords battle_capture_widen_live_modifier(int multiplier)
{
    const int64_t product=static_cast<int64_t>(capture_factor_q12)*multiplier;
    CaptureProductWords result={static_cast<int>(product>>32),static_cast<unsigned>(product)};
    return result;
}

// CRO file offset 0x2c408. Widen the ball multiplier before rounding.
extern "C" __value_in_regs CaptureProductWords battle_capture_widen_live_ball_modifier()
{
    const int64_t product=static_cast<int64_t>(capture_factor_q12)*ball_multiplier_q12;
    CaptureProductWords result={static_cast<int>(product>>32),static_cast<unsigned>(product)};
    return result;
}

// CRO file offset 0x2c384. Retain the scaled product's low result after shifting.
extern "C" void battle_capture_merge_live_product_words(unsigned high,unsigned low)
{
    capture_factor_q12=low|(high<<20);
}

// CRO file offset 0x2c390. Capture the form for the attribute query.
extern "C" __value_in_regs SpeciesFormArgs battle_capture_live_species_args(unsigned species)
{
    SpeciesFormArgs args={species,participant[569]}; return args;
}

// CRO file offsets 0x2c4d4 and 0x2c4d8. Clamp the fixed capture rate.
extern "C" void battle_capture_clamp_live_rate()
{
    if(capture_factor_q12>1044480) capture_factor_q12=1044480;
}
