#include <stdint.h>
struct MigrationTickScratch {unsigned scaled_high,retained,prior;};
struct MigrationStartWords {unsigned low,high;};
struct MigrationTickWords {unsigned first,second,third,fourth;};
__global_reg(1) MigrationTickScratch *migration_tick_scratch;
__global_reg(2) unsigned migration_factor;
__global_reg(3) unsigned migration_signed_high;
__global_reg(4) unsigned migration_phase;
__global_reg(5) unsigned migration_requested;
__global_reg(6) unsigned migration_completed;
__global_reg(7) unsigned *migration_listener_words;
__global_reg(8) unsigned migration_retained;

// CRO file offset 0xaafcc. Sum the low words of the widened migration tick products.
extern "C" __value_in_regs MigrationTickWords battle_migration_tick_add_10(unsigned low_product_high,unsigned prior,unsigned signed_high,unsigned upper_carry,unsigned retained,unsigned high_product_low)
{
    const unsigned low=high_product_low;
    __schedule_barrier();
    const unsigned saved=retained;
    __schedule_barrier();
    migration_tick_scratch->prior=prior;
    migration_tick_scratch->retained=saved;
    __schedule_barrier();
    const uint64_t left=(static_cast<uint64_t>(signed_high)<<32)|low;
    const uint64_t right=(static_cast<uint64_t>(upper_carry)<<32)|low_product_high;
    const uint64_t now=left+right;
    migration_tick_scratch->scaled_high=static_cast<unsigned>(now>>32);
    MigrationTickWords values={low_product_high,static_cast<unsigned>(now),signed_high,upper_carry};return values;
}

// CRO file offset 0xaafe4. Subtract the start tick high word with borrow.
extern "C" __value_in_regs MigrationTickWords battle_migration_tick_subtract_10(unsigned prior,unsigned now_low,unsigned limit,unsigned carry,unsigned now_high_word)
{
    const unsigned high=now_high_word;
    const unsigned start_low=migration_listener_words[12];
    migration_tick_scratch->prior=prior;
    __schedule_barrier();
    const unsigned start_high=static_cast<volatile unsigned*>(migration_listener_words)[13];
    __schedule_barrier();
    const uint64_t now=(static_cast<uint64_t>(high)<<32)|now_low;
    const uint64_t start=(static_cast<uint64_t>(start_high)<<32)|start_low;
    const uint64_t elapsed=now-start;
    MigrationTickWords values={static_cast<unsigned>(elapsed>>32),static_cast<unsigned>(elapsed),limit,carry};return values;
}
