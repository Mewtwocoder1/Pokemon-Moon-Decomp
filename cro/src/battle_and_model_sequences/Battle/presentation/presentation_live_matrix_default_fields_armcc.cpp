#include "../../../leaf_fields.hpp"
using cro::field;
struct Matrix { float entries[16]; };
extern "C" Matrix *cro_target_Battle_identity_0717e4(Matrix *);
extern "C" void cro_target_Battle_projection_06d05c(void *,unsigned);
__global_reg(2) Matrix *projection;
struct Record { float width; float height; float zero; float near_plane; float far_plane; float depth; float one; float offset; };
static __declspec(noinline) void retain_fields(Record *record,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    record->width=width;
    record->height=height;
    record->zero=zero;
    record->near_plane=near_plane;
    record->far_plane=far_plane;
    record->depth=depth;
    record->one=one;
    record->offset=offset;
}

static __declspec(noinline) void finish_orthographic_matrix(Matrix *matrix,const Record *values,const volatile float *selected)
{
    const float zero=*selected;
    matrix->entries[0]=values->width;
    matrix->entries[1]=zero; matrix->entries[2]=zero; matrix->entries[3]=-zero;
    matrix->entries[4]=zero; matrix->entries[5]=values->height;
    matrix->entries[6]=zero; matrix->entries[7]=-zero;
    matrix->entries[8]=zero; matrix->entries[9]=zero;
    matrix->entries[10]=values->depth; matrix->entries[11]=values->offset;
    matrix->entries[12]=zero; matrix->entries[13]=zero; matrix->entries[14]=zero; matrix->entries[15]=values->one;
}

// CRO file offset 0x4e794. Apply the selected initialized floating-point component.
extern "C" void battle_presentation_live_matrix_default_fields_at_4e794(Record *record,void *owner,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    volatile Record *live=record;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    Matrix *matrix=cro_target_Battle_identity_0717e4(static_cast<Matrix *>(owner));
    
    matrix->entries[12]=zero;
    finish_orthographic_matrix(matrix,record,&matrix->entries[12]);
    cro_target_Battle_projection_06d05c(matrix,1);
    retain_fields(record,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4e798. Apply the selected initialized floating-point component.
extern "C" void battle_presentation_live_matrix_default_fields_at_4e798(Record *record,void *owner,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    volatile Record *live=record;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    Matrix *matrix=cro_target_Battle_identity_0717e4(static_cast<Matrix *>(owner));
    
    matrix->entries[13]=zero;
    finish_orthographic_matrix(matrix,record,&matrix->entries[13]);
    cro_target_Battle_projection_06d05c(matrix,1);
    retain_fields(record,width,height,zero,near_plane,far_plane,depth,one,offset);
}
