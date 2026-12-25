#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Vector3 { float x,y,z; };
struct Matrix4 { float row[4][4]; };
struct Matrix34 { float row[3][4]; };
struct Effect { void *methods; int count; };
struct SinCos { float sin,sin_delta,cos,cos_delta; };
}
extern "C" {
void *cro_target_FieldRo_array_00018c(void *,void *,unsigned,unsigned);
void *cro_target_FieldRo_view_06afb4(void *);
void cro_target_FieldRo_projection_06ade4(void *,Matrix4 *);
void cro_target_FieldRo_transform_06ac64(void *,Matrix34 *);
void cro_target_FieldRo_screenposition_059d04(void *,unsigned,Vector3 *);
unsigned cro_target_FieldRo_index_0018a4(float);
Effect *cro_target_FieldRo_effect_00189c(void *);
void cro_target_FieldRo_matrix_0018ac(Effect *,const Matrix34 *);
extern char cro_address_FieldRo_03c210,cro_address_FieldRo_0569f0;
extern SinCos cro_address_FieldRo_03a7c4[],cro_address_FieldRo_03b5e4[];
}
template<unsigned View,unsigned Position,unsigned Output,unsigned Slot>
static __forceinline void project_position(void *object,void *initializer)
{
    Matrix4 projection;
    Matrix34 transform;
    Matrix4 *p=static_cast<Matrix4 *>(cro_target_FieldRo_array_00018c(&projection,initializer,16,4));
    for (unsigned row=0; row<4; ++row)
        for (unsigned column=0; column<4; ++column)
            p->row[row][column]=0.0f;
    Matrix34 *m=static_cast<Matrix34 *>(cro_target_FieldRo_array_00018c(&transform,initializer,16,3));
    for (unsigned row=0; row<3; ++row)
        for (unsigned column=0; column<4; ++column)
            m->row[row][column]=0.0f;
    cro_target_FieldRo_projection_06ade4(cro_target_FieldRo_view_06afb4(field<void *>(object,View)),&projection);
    cro_target_FieldRo_transform_06ac64(cro_target_FieldRo_view_06afb4(field<void *>(object,View)),&transform);
    Vector3 pos=field<Vector3>(object,Position);
    float x=static_cast<int>((transform.row[0][3]+transform.row[0][0]*pos.x)+(transform.row[0][1]*pos.y+transform.row[0][2]*pos.z));
    float y=static_cast<int>((transform.row[1][3]+transform.row[1][0]*pos.x)+(transform.row[1][1]*pos.y+transform.row[1][2]*pos.z));
    float z=static_cast<int>((transform.row[2][3]+transform.row[2][0]*pos.x)+(transform.row[2][1]*pos.y+transform.row[2][2]*pos.z));
    float px=static_cast<int>(projection.row[0][0]*x+projection.row[0][1]*y+projection.row[0][2]*z+projection.row[0][3]);
    float py=static_cast<int>(projection.row[1][0]*x+projection.row[1][1]*y+projection.row[1][2]*z+projection.row[1][3]);
    float w=projection.row[3][0]*x+projection.row[3][1]*y+projection.row[3][2]*z+projection.row[3][3];
    Vector3 screen;
    screen.z=0.0f;
    screen.x=static_cast<int>((px/w)*200.0f);
    screen.y=static_cast<int>((py/w)*120.0f);
    cro_target_FieldRo_screenposition_059d04(field<void *>(object,Output),Slot,&screen);
}
// File 0x03bff4, text +0x03be74.
extern "C" void field_ro_project_effect_03bff4(void *object)
{
    project_position<60,68,52,0>(object,&cro_address_FieldRo_03c210);
}
// File 0x0567d4, text +0x056654.
extern "C" void field_ro_project_effect_0567d4(void *object)
{
    project_position<16,64,56,1>(object,&cro_address_FieldRo_0569f0);
}
static __forceinline void update_effect_translation(void *object,const Vector3 *pos,const Vector3 *velocity,const SinCos *table)
{
    float factor=field<float>(object,16);
    float x=pos->x+velocity->x*factor;
    float y=pos->y+velocity->y*factor;
    float z=pos->z+velocity->z*factor;
    if (!field<void *>(object,28) ||
        !cro_target_FieldRo_effect_00189c(field<void *>(object,28)) ||
        cro_target_FieldRo_effect_00189c(field<void *>(object,28))->count<=0)
        return;
    unsigned index=cro_target_FieldRo_index_0018a4(0.0f);
    const SinCos &entry=table[index>>24];
    float fraction=static_cast<float>(index&0xffffff)*(1.0f/16777216.0f);
    float sx=entry.sin+entry.sin_delta*fraction;
    float cx=entry.cos+entry.cos_delta*fraction;
    float sy=entry.sin+entry.sin_delta*fraction;
    float cy=entry.cos+entry.cos_delta*fraction;
    float sz=entry.sin+entry.sin_delta*fraction;
    float cz=entry.cos+entry.cos_delta*fraction;
    Matrix34 m;
    m.row[0][0]=cy*cz; m.row[0][1]=sx*sy*cz-cx*sz; m.row[0][2]=cx*sy*cz+sx*sz; m.row[0][3]=x;
    m.row[1][0]=cy*sz; m.row[1][1]=sx*sy*sz+cx*cz; m.row[1][2]=cx*sy*sz-sx*cz; m.row[1][3]=y;
    m.row[2][0]=-sy; m.row[2][1]=sx*cy; m.row[2][2]=cx*cy; m.row[2][3]=z;
    cro_target_FieldRo_matrix_0018ac(cro_target_FieldRo_effect_00189c(field<void *>(object,28)),&m);
}
// File 0x03a62c, text +0x03a4ac.
extern "C" void field_ro_effect_translation_03a62c(void *object,const Vector3 *position,const Vector3 *velocity)
{
    update_effect_translation(object,position,velocity,cro_address_FieldRo_03a7c4);
}
// File 0x03b44c, text +0x03b2cc.
extern "C" void field_ro_effect_translation_03b44c(void *object,const Vector3 *position,const Vector3 *velocity)
{
    update_effect_translation(object,position,velocity,cro_address_FieldRo_03b5e4);
}
#endif
