#include <stdint.h>
struct MigrationTickState {unsigned low,high;};
struct MigrationProductValues {unsigned product_high,tick_high,remaining_low,remaining_high;};
__global_reg(1) MigrationTickState *migration_tick;
__global_reg(2) unsigned migration_factor;
__global_reg(3) unsigned migration_product_upper;
__global_reg(4) unsigned migration_phase;
__global_reg(5) unsigned migration_requested;
__global_reg(6) unsigned migration_completed;
__global_reg(7) void *migration_timer_game;
__global_reg(8) void *migration_peers;

// CRO file offsets 0xaaf20 and 0xaafb0. Obtain the upper word of the widened low-tick product.
extern "C" __value_in_regs MigrationProductValues battle_network_live_migration_low_product_0(unsigned tick_low,unsigned tick_high,unsigned remaining_low,unsigned remaining_high,unsigned next_word)
{
    const unsigned retained=next_word;

    const uint64_t product=static_cast<uint64_t>(tick_low)*migration_factor;
    const unsigned upper=static_cast<unsigned>(product>>32);

    migration_tick->high=retained;
    MigrationProductValues result={upper,tick_high,remaining_low,remaining_high};
    return result;
}
