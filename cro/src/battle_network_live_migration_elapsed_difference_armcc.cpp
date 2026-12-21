#include <stdint.h>
struct MigrationStartWords {unsigned low,high;};
struct MigrationElapsedWords {unsigned high,low,limit,carry;};
__global_reg(1) unsigned *migration_listener_words;
__global_reg(2) unsigned migration_factor;
__global_reg(3) unsigned migration_signed_high;
__global_reg(4) unsigned migration_phase;
__global_reg(5) unsigned migration_requested;
__global_reg(6) unsigned migration_completed;
__global_reg(7) void *migration_timer_game;
__global_reg(8) void *migration_peers;

// CRO file offsets 0xaafd0 and 0xaafe0. Subtract the migration listener's start time from the scaled current tick.
extern "C" __value_in_regs MigrationElapsedWords battle_network_live_migration_elapsed_difference_12(unsigned,unsigned now_low,unsigned limit,unsigned carry,unsigned now_high_word)
{
    const unsigned high=now_high_word;

    migration_listener_words+=12;
    const unsigned start_low=*static_cast<volatile unsigned *>(migration_listener_words);
    const unsigned start_high=migration_listener_words[1];
    const uint64_t now=(static_cast<uint64_t>(high)<<32)|now_low;
    const uint64_t start=(static_cast<uint64_t>(start_high)<<32)|start_low;
    const uint64_t elapsed=now-start;
    __schedule_barrier();
    MigrationElapsedWords result={static_cast<unsigned>(elapsed>>32),static_cast<unsigned>(elapsed),limit,carry};
    return result;
}
