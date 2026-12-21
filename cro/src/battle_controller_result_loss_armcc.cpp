#include "battle_controller_bootstrap_armcc.cpp"

// The result command stores the negative fixed amount in its configuration.
// CRO file offset 0x100a8. Store the negative result amount.
extern "C" void battle_store_result_loss(unsigned amount, void *, unsigned, void *config)
{
    field<unsigned>(config, 968) = -amount;
}
