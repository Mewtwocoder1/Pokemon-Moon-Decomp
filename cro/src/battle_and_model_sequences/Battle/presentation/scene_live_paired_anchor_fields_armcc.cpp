#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) void **models;
__global_reg(7) void **attachments;
__global_reg(1) unsigned slot;
__global_reg(2) void *model;
__global_reg(4) void *attachment;
__global_reg(3) unsigned char *node;

// CRO file offset 0x973f0.
extern "C" void battle_scene_live_paired_anchor_fields_model()
{
    model=models[slot]; attachment=attachments[slot];
}

// CRO file offset 0x97434.
extern "C" void battle_scene_live_paired_anchor_fields_node_position()
{
    node+=72; model=field<void *>(node,0);
}
