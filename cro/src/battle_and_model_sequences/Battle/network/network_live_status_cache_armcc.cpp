#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0aaa04[]; struct CacheArgs { void *game; unsigned flag; void *cache; };
__global_reg(2) unsigned char *state;

// CRO file offset 0xaa980.
extern "C" void battle_network_live_status_cache_state()
{
    state=cro_address_Battle_0aaa04;
}

// CRO file offset 0xaa998.
extern "C" __value_in_regs CacheArgs battle_network_live_status_cache_cached_flag(void *game)
{
    CacheArgs args={game,state[14],0}; return args;
}

// CRO file offset 0xaa9cc.
extern "C" __value_in_regs CacheArgs battle_network_live_status_cache_cache(void *game,unsigned flag)
{
    CacheArgs args={game,flag,state+804}; return args;
}
