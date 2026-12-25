#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Vector { float x,y,z; };
struct Matrix { float row[3][4]; };
}
extern "C" {
void cro_target_FieldRo_rotation_00044c(Vector *);
float cro_target_FieldRo_sin_0001b4(float);
float cro_target_FieldRo_cos_0001ac(float);
Matrix *cro_target_FieldRo_matrix_00018c(Matrix *,const void *,unsigned,unsigned);
extern char cro_address_FieldRo_06e2f8;
extern char cro_address_FieldRo_06e648;
}
template<unsigned Angle, unsigned Position>
static __forceinline void camera_position(void *object,const void *initializer)
{
    float rotation = field<float>(object,Angle);
    Vector base = field<Vector>(field<void *>(field<void *>(object,4),32),6932);
    Vector euler;
    cro_target_FieldRo_rotation_00044c(&euler);
    float yaw = euler.y+rotation;
    const float zero = 0.0f;
    const float pi = 3.14159265358979323846f;
    yaw -= static_cast<int>((yaw >= zero ? yaw+pi : yaw-pi)*(1.0f/(2.0f*pi)))*(2.0f*pi);
    float sx = cro_target_FieldRo_sin_0001b4(zero);
    float sy = cro_target_FieldRo_sin_0001b4(yaw);
    float sz = cro_target_FieldRo_sin_0001b4(zero);
    float cx = cro_target_FieldRo_cos_0001ac(zero);
    float cy = cro_target_FieldRo_cos_0001ac(yaw);
    float cz = cro_target_FieldRo_cos_0001ac(zero);
    float m00 = cy*cz, m01 = sx*(sy*cz)-cx*sz, m02 = cx*(sy*cz)+sx*sz;
    float m10 = cy*sz, m11 = sx*(sy*sz)+cx*cz, m12 = cx*(sy*sz)-sx*cz;
    float m20 = -sy, m21 = sx*cy, m22 = cx*cy;
    Matrix local;
    Matrix *m = cro_target_FieldRo_matrix_00018c(&local,initializer,16,3);
    m->row[0][0]=m00; m->row[0][1]=m01; m->row[0][2]=m02; m->row[0][3]=zero;
    m->row[1][0]=m10; m->row[1][1]=m11; m->row[1][2]=m12; m->row[1][3]=zero;
    m->row[2][0]=m20; m->row[2][1]=m21; m->row[2][2]=m22; m->row[2][3]=zero;
    float x=(local.row[0][3]+local.row[0][0]*zero)+(local.row[0][1]*zero+local.row[0][2]*100.0f);
    float y=(local.row[1][3]+local.row[1][0]*zero)+(local.row[1][1]*zero+local.row[1][2]*100.0f);
    float z=(local.row[2][3]+local.row[2][0]*zero)+(local.row[2][1]*zero+local.row[2][2]*100.0f);
    Vector &result = field<Vector>(object,Position);
    result.x=x+base.x; result.y=y+base.y; result.z=z+base.z;
}
// File 0x06e120, text +0x06dfa0.
extern "C" void field_ro_camera_position_06e120(void *object)
{
    camera_position<116,104>(object,&cro_address_FieldRo_06e2f8);
}
// File 0x06e470, text +0x06e2f0.
extern "C" void field_ro_camera_position_06e470(void *object)
{
    camera_position<64,52>(object,&cro_address_FieldRo_06e648);
}
#endif
