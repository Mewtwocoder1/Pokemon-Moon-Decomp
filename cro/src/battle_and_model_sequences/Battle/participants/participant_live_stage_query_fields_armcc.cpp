#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *participant;
__global_reg(1) unsigned char *stages;

// CRO file offset 0x7d8c0.
extern "C" void battle_participant_live_stage_query_fields_stage_base()
{
    stages=participant+256;
}

// CRO file offset 0x7d934.
extern "C" int battle_participant_live_stage_query_fields_attack()
{
    return field<signed char>(stages,234);
}

// CRO file offset 0x7d944.
extern "C" int battle_participant_live_stage_query_fields_special_attack()
{
    return field<signed char>(stages,236);
}

// CRO file offset 0x7d954.
extern "C" int battle_participant_live_stage_query_fields_defense()
{
    return field<signed char>(stages,235);
}

// CRO file offset 0x7d964.
extern "C" int battle_participant_live_stage_query_fields_special_defense()
{
    return field<signed char>(stages,237);
}
