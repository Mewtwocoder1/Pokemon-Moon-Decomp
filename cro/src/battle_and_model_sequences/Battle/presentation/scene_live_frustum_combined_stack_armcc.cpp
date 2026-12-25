#include "../../../leaf_fields.hpp"
using cro::field;
struct Frame { unsigned char preceding[248]; unsigned combined[16],transposed[16],view[16]; };
extern "C" void *cro_target_Battle_constructmatrix_0717e4(void *);
extern "C" void cro_target_Battle_multiplymatrix_001680(void *,const void *,const void *);
extern "C" void cro_target_Battle_transposematrix_071778(void *,const void *);
__global_reg(3) unsigned *combined;

// CRO file offset 0x71d4c.
extern "C" void battle_scene_live_frustum_combined_stack_matrix(const Frame &snapshot,void *projection)
{
    Frame frame=snapshot;
    combined=frame.combined;
    void *matrix=cro_target_Battle_constructmatrix_0717e4(combined);
    cro_target_Battle_multiplymatrix_001680(matrix,projection,frame.view);
    cro_target_Battle_transposematrix_071778(frame.transposed,combined);
}
