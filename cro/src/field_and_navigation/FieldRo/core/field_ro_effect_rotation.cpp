#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Vector { float x,y,z; };
struct Matrix { float row[3][4]; };
struct Effect { void *methods; int count; };
struct SinCos { float sin, sin_delta, cos, cos_delta; };
struct Pair { float sin, cos; };
}
extern "C" {
Effect *cro_target_FieldRo_effect_00189c(void *);
unsigned cro_target_FieldRo_angle_index_0018a4(float);
void cro_target_FieldRo_set_matrix_0018ac(Effect *,const Matrix *);
extern SinCos cro_address_FieldRo_040718[];
extern SinCos cro_address_FieldRo_041f18[];
extern SinCos cro_address_FieldRo_048878[];
}
static __forceinline Pair lookup(float angle,const SinCos *table)
{
    unsigned index=cro_target_FieldRo_angle_index_0018a4(angle*683565248.0f);
    const SinCos &entry=table[index>>24];
    float fraction=static_cast<float>(index & 0xffffff)*(1.0f/16777216.0f);
    Pair value={entry.sin+entry.sin_delta*fraction,entry.cos+entry.cos_delta*fraction};
    return value;
}
static __forceinline void set_effect_rotation(void *object,const Vector *position,const Vector *angles,const SinCos *table)
{
    if (!field<void *>(object,24) ||
        !cro_target_FieldRo_effect_00189c(field<void *>(object,24)) ||
        cro_target_FieldRo_effect_00189c(field<void *>(object,24))->count<=0)
        return;
    Effect *effect=cro_target_FieldRo_effect_00189c(field<void *>(object,24));
    float px=field<float>(effect,428)+position->x;
    float py=field<float>(effect,444)+position->y;
    float pz=field<float>(effect,460)+position->z;
    float y=angles->y,z=angles->z;
    Pair xrot=lookup(angles->x,table);
    Pair yrot=lookup(y,table);
    Pair zrot=lookup(z,table);
    float sx=xrot.sin,cx=xrot.cos,sy=yrot.sin,cy=yrot.cos,sz=zrot.sin,cz=zrot.cos;
    Matrix m;
    m.row[0][0]=cy*cz; m.row[0][1]=sx*sy*cz-cx*sz; m.row[0][2]=cx*sy*cz+sx*sz; m.row[0][3]=px;
    m.row[1][0]=cy*sz; m.row[1][1]=sx*sy*sz+cx*cz; m.row[1][2]=cx*sy*sz-sx*cz; m.row[1][3]=py;
    m.row[2][0]=-sy; m.row[2][1]=sx*cy; m.row[2][2]=cx*cy; m.row[2][3]=pz;
    cro_target_FieldRo_set_matrix_0018ac(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),&m);
}
// File 0x040530, text +0x0403b0.
extern "C" void field_ro_effect_rotation_040530(void *object,const Vector *position,const Vector *angles)
{
    set_effect_rotation(object,position,angles,cro_address_FieldRo_040718);
}
// File 0x041d30, text +0x041bb0.
extern "C" void field_ro_effect_rotation_041d30(void *object,const Vector *position,const Vector *angles)
{
    set_effect_rotation(object,position,angles,cro_address_FieldRo_041f18);
}
// File 0x048690, text +0x048510.
extern "C" void field_ro_effect_rotation_048690(void *object,const Vector *position,const Vector *angles)
{
    set_effect_rotation(object,position,angles,cro_address_FieldRo_048878);
}
#endif
