#include <stdint.h>
struct MigrationTickWords {unsigned low_product_high,scaled_low,signed_high,upper_carry;};
struct MigrationTickScratch {unsigned scaled_high,retained;};
__global_reg(1) MigrationTickScratch *migration_tick_scratch;
__global_reg(2) unsigned migration_factor;
__global_reg(3) unsigned migration_signed_high;
__global_reg(4) unsigned migration_phase;
__global_reg(5) unsigned migration_requested;
__global_reg(6) unsigned migration_completed;
__global_reg(7) void *migration_timer_game;
__global_reg(8) void *migration_peers;

// CRO file offset 0xaafd4. Sum the two widened migration tick products.
extern "C" __value_in_regs MigrationTickWords battle_network_live_migration_tick_sum_0(unsigned low_product_high,unsigned,unsigned signed_high,unsigned upper_carry,unsigned retained,unsigned high_product_low)
{
    const unsigned saved=retained;
    const unsigned low=high_product_low;

    const uint64_t left=(static_cast<uint64_t>(signed_high)<<32)|low;
    const uint64_t right=(static_cast<uint64_t>(upper_carry)<<32)|low_product_high;
    const uint64_t now=left+right;

    migration_tick_scratch->scaled_high=static_cast<unsigned>(now>>32);
    migration_tick_scratch->retained=saved;
    MigrationTickWords result={low_product_high,static_cast<unsigned>(now),signed_high,upper_carry};
    return result;
}
