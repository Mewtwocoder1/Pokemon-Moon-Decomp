#include "../../../leaf_fields.hpp"

extern "C" unsigned cro_target_Battle_seed_0002c8();
extern "C" void cro_target_Battle_seed_0002d0(void *,unsigned);

// CRO file offset 0xf348.
extern "C" void *battle_initialize_controller_seed_for_configuration(void *config, void *state)
{
    unsigned seed = cro_target_Battle_seed_0002c8();
    cro::field<unsigned>(state, 2528) = seed;
    cro_target_Battle_seed_0002d0(static_cast<unsigned char *>(state)+24, seed);
    cro::field<unsigned>(config, 984) = cro::field<unsigned>(state, 2528);
    return config;
}
