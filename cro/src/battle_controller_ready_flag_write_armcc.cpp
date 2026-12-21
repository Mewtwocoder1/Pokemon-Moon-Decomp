#include "battle_controller_bootstrap_armcc.cpp"

// CRO file offset 0x1010c. Update the result-ready flag from a normalized Boolean.
extern "C" void battle_write_result_ready_flag(void *config, unsigned ready)
{
    unsigned flags = field<volatile unsigned char>(config,1128);
    flags &= ~2u;
    flags |= ready << 1;
    __schedule_barrier();
    field<volatile unsigned char>(config,1128) = flags;
}
