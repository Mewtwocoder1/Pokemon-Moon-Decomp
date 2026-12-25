#include "../../../leaf_fields.hpp"
using cro::field;
struct RelationArgs { void *entry; unsigned value; };
__global_reg(2) int first_index;
__global_reg(5) unsigned related_slot;
__global_reg(4) unsigned char *relation;
__global_reg(6) unsigned char *owner;
__global_reg(7) unsigned clear;
__global_reg(8) unsigned mode;

// CRO file offset 0x8d798.
extern "C" void battle_formation_live_relation_fields_mode()
{
    mode=owner[2660];
}

// CRO file offset 0x8d82c.
extern "C" __value_in_regs RelationArgs battle_formation_live_relation_fields_related_value(void *entry)
{
    RelationArgs args={entry,field<unsigned short>(relation,4)}; return args;
}

// CRO file offset 0x8d85c.
extern "C" void battle_formation_live_relation_fields_clear_relation(unsigned char *entry,unsigned char *form,unsigned char *species)
{
    field<unsigned short>(species,6)=clear; field<unsigned short>(form,8)=clear;
}
