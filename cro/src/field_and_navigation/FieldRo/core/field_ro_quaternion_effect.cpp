#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
struct Vector { float x,y,z; };
struct Quaternion { float x,y,z,w; };
struct Matrix { float row[3][4]; };
struct Effect { void *methods; int count; };
struct SinCos { float sin,sin_delta,cos,cos_delta; };
struct Pair { float sin,cos; };
}
extern "C" {
Effect *cro_target_FieldRo_effect_00189c(void *);
const Quaternion *cro_target_FieldRo_rotation_00072c(void *);
const Vector *cro_target_FieldRo_position_00071c(void *);
float cro_target_FieldRo_arctangent_0004ac(float,float);
float cro_target_FieldRo_asin_00117c(float);
unsigned cro_target_FieldRo_index_0018a4(float);
void cro_target_FieldRo_matrix_0018ac(Effect *,const Matrix *);
extern SinCos cro_address_FieldRo_057c28[];
extern SinCos cro_address_FieldRo_057fd8[];
}
static __forceinline Pair sample_rotation(float angle,const SinCos *table)
{
    unsigned index=cro_target_FieldRo_index_0018a4(angle*683565248.0f);
    const SinCos &entry=table[index>>24];
    float fraction=static_cast<float>(index&0xffffff)*(1.0f/16777216.0f);
    Pair result={entry.sin+entry.sin_delta*fraction,entry.cos+entry.cos_delta*fraction};
    return result;
}
static __forceinline void update_quaternion_effect(void *object,const SinCos *table)
{
    if (!field<void *>(object,24) ||
        !cro_target_FieldRo_effect_00189c(field<void *>(object,24)) ||
        cro_target_FieldRo_effect_00189c(field<void *>(object,24))->count<=0)
        return;
    const Quaternion *rotation=cro_target_FieldRo_rotation_00072c(field<void *>(object,28));
    const Vector &offset=field<Vector>(object,32);
    float w=rotation->w,x=rotation->x,y=rotation->y,z=rotation->z;
    // Rotate the local translation by q * (offset, 0) * conjugate(q).
    float qw=w*0.0f-x*offset.x-y*offset.y-z*offset.z;
    float qx=w*offset.x+x*0.0f+y*offset.z-z*offset.y;
    float qy=w*offset.y+y*0.0f+z*offset.x-x*offset.z;
    float qz=w*offset.z+z*0.0f+x*offset.y-y*offset.x;
    float px=qw*(-x)+qx*w+qy*(-z)-qz*(-y);
    float py=qw*(-y)+qy*w+qz*(-x)-qx*(-z);
    float pz=qw*(-z)+qz*w+qx*(-y)-qy*(-x);
    const Vector *origin=cro_target_FieldRo_position_00071c(field<void *>(object,28));
    px+=origin->x; py+=origin->y; pz+=origin->z;

    rotation=cro_target_FieldRo_rotation_00072c(field<void *>(object,28));
    x=rotation->x; y=rotation->y; z=rotation->z; w=rotation->w;
    float norm=sqrtf(x*x+y*y+z*z+w*w);
    float inv=1.0f/norm;
    x*=inv; y*=inv; z*=inv; w*=inv;
    float xx=x*x,xy=x*y,zz=z*z,wz=w*z;
    float pole=2.0f*(x*z-w*y);
    float ax,ay,az;
    const float limit=0.9999989867210388f;
    if (pole>=limit) {
        ax=cro_target_FieldRo_arctangent_0004ac(-2.0f*(xy-wz),1.0f-2.0f*(xx+zz));
        ay=-1.5707963267948966f;
        az=0.0f;
    } else if (pole<=-limit) {
        ax=cro_target_FieldRo_arctangent_0004ac(2.0f*(xy-wz),1.0f-2.0f*(xx+zz));
        ay=1.5707963267948966f;
        az=0.0f;
    } else {
        float yy=y*y;
        ax=cro_target_FieldRo_arctangent_0004ac(2.0f*(y*z+w*x),1.0f-2.0f*(xx+yy));
        ay=cro_target_FieldRo_asin_00117c(-pole/norm);
        az=cro_target_FieldRo_arctangent_0004ac(2.0f*(xy+wz),1.0f-2.0f*(yy+zz));
    }
    Pair xr=sample_rotation(ax,table);
    Pair yr=sample_rotation(ay,table);
    Pair zr=sample_rotation(az,table);
    float sx=xr.sin,cx=xr.cos,sy=yr.sin,cy=yr.cos,sz=zr.sin,cz=zr.cos;
    Matrix m;
    m.row[0][0]=cy*cz; m.row[0][1]=sx*sy*cz-cx*sz; m.row[0][2]=cx*sy*cz+sx*sz; m.row[0][3]=px;
    m.row[1][0]=cy*sz; m.row[1][1]=sx*sy*sz+cx*cz; m.row[1][2]=cx*sy*sz-sx*cz; m.row[1][3]=py;
    m.row[2][0]=-sy; m.row[2][1]=sx*cy; m.row[2][2]=cx*cy; m.row[2][3]=pz;
    cro_target_FieldRo_matrix_0018ac(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),&m);
}
// File 0x057880, text +0x057700.
extern "C" void field_ro_update_quaternion_effect_057880(void *object)
{
    update_quaternion_effect(object,cro_address_FieldRo_057c28);
}
// File 0x057c30, text +0x057ab0.
extern "C" void field_ro_update_quaternion_effect_057c30(void *object)
{
    update_quaternion_effect(object,cro_address_FieldRo_057fd8);
}
#endif
