extern "C" const signed char cro_address_Battle_08bb90[];
__global_reg(6) const volatile signed char *mode;
__global_reg(3) unsigned secondary;
__global_reg(2) unsigned type;
struct AffinityArgs { unsigned attack,type,primary; };

// CRO file offset 0x8bafc.
extern "C" void battle_scene_capture_live_affinity_mode()
{
    mode=cro_address_Battle_08bb90;
}
