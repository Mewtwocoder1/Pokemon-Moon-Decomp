#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
struct Vector { float x,y,z; };
struct Quaternion { float x,y,z,w; };
struct Matrix34 { float row[3][4]; };
struct Matrix43 { Quaternion column[3]; };
}
extern "C" {
float cro_target_FieldRo_sin_0001b4(float);
float cro_target_FieldRo_cos_0001ac(float);
float cro_target_FieldRo_acos_000444(float);
void cro_target_FieldRo_height_0003a4(void *,float);
}


#ifdef NON_MATCHING

// File 0x04cb1c, text +0x04c99c.
extern "C" void field_ro_rotate_vector_04cb1c(Vector *result,const Matrix34 *matrix,const Vector *value)
{
    float x=matrix->row[0][0]*value->x+matrix->row[0][1]*value->y+matrix->row[0][2]*value->z;
    float y=matrix->row[1][0]*value->x+matrix->row[1][1]*value->y+matrix->row[1][2]*value->z;
    float z=matrix->row[2][0]*value->x+matrix->row[2][1]*value->y+matrix->row[2][2]*value->z;
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x050f48, text +0x050dc8.
extern "C" void field_ro_rotate_vector4_050f48(Quaternion *result,const Matrix34 *matrix,const Vector *value)
{
    float x=matrix->row[0][0]*value->x+matrix->row[0][1]*value->y+matrix->row[0][2]*value->z;
    float y=matrix->row[1][0]*value->x+matrix->row[1][1]*value->y+matrix->row[1][2]*value->z;
    float z=matrix->row[2][0]*value->x+matrix->row[2][1]*value->y+matrix->row[2][2]*value->z;
    result->w=0.0f;
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x065afc, text +0x06597c.
extern "C" void field_ro_transform_position_065afc(Vector *result,const Matrix34 *matrix,const Vector *value)
{
    float x=(matrix->row[0][3]+matrix->row[0][0]*value->x)+(matrix->row[0][1]*value->y+matrix->row[0][2]*value->z);
    float y=(matrix->row[1][3]+matrix->row[1][0]*value->x)+(matrix->row[1][1]*value->y+matrix->row[1][2]*value->z);
    float z=(matrix->row[2][3]+matrix->row[2][0]*value->x)+(matrix->row[2][1]*value->y+matrix->row[2][2]*value->z);
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x06b18c, text +0x06b00c.
extern "C" void field_ro_transform_position_06b18c(Vector *result,const Matrix34 *matrix,const Vector *value)
{
    float x=(matrix->row[0][3]+matrix->row[0][0]*value->x)+(matrix->row[0][1]*value->y+matrix->row[0][2]*value->z);
    float y=(matrix->row[1][3]+matrix->row[1][0]*value->x)+(matrix->row[1][1]*value->y+matrix->row[1][2]*value->z);
    float z=(matrix->row[2][3]+matrix->row[2][0]*value->x)+(matrix->row[2][1]*value->y+matrix->row[2][2]*value->z);
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x04feac, text +0x04fd2c.
extern "C" void field_ro_combine_matrix_columns(Quaternion *result,const Matrix43 *matrix,const Vector *weights)
{
    float x=matrix->column[0].x*weights->x+matrix->column[1].x*weights->y+matrix->column[2].x*weights->z;
    float y=matrix->column[0].y*weights->x+matrix->column[1].y*weights->y+matrix->column[2].y*weights->z;
    float z=matrix->column[0].z*weights->x+matrix->column[1].z*weights->y+matrix->column[2].z*weights->z;
    float w=matrix->column[0].w*weights->x+matrix->column[1].w*weights->y+matrix->column[2].w*weights->z;
    result->x=x;
    result->y=y;
    result->z=z;
    result->w=w;
}

// File 0x055e80, text +0x055d00.
extern "C" void field_ro_midpoint_quaternion(Quaternion *result,const Quaternion *pair)
{
    float x=(pair[0].x+pair[1].x)*0.5f;
    float y=(pair[0].y+pair[1].y)*0.5f;
    float z=(pair[0].z+pair[1].z)*0.5f;
    result->w=(pair[0].w+pair[1].w)*0.5f;
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x05bc9c, text +0x05bb1c.
extern "C" void field_ro_cross_product(Vector *result,const Vector *left,const Vector *right)
{
    float x=left->y*right->z-left->z*right->y;
    float y=left->z*right->x-left->x*right->z;
    float z=left->x*right->y-left->y*right->x;
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x060efc, text +0x060d7c.
extern "C" void field_ro_multiply_quaternions(Quaternion *result,const Quaternion *left,const Quaternion *right)
{
    float x=left->w*right->x+left->x*right->w+left->y*right->z-left->z*right->y;
    float y=left->w*right->y+left->y*right->w+left->z*right->x-left->x*right->z;
    float z=left->w*right->z+left->z*right->w+left->x*right->y-left->y*right->x;
    float w=left->w*right->w-left->x*right->x-left->y*right->y-left->z*right->z;
    result->x=x;
    result->y=y;
    result->z=z;
    result->w=w;
}

// File 0x067f74, text +0x067df4.
extern "C" void field_ro_normalize_quaternion(Quaternion *result,const Quaternion *value)
{
    float x=value->x,y=value->y,z=value->z,w=value->w;
    float inverse=1.0f/sqrtf(x*x+y*y+z*z+w*w);
    result->x=x*inverse;
    result->y=y*inverse;
    result->z=z*inverse;
    result->w=w*inverse;
}

// File 0x068388, text +0x068208.
extern "C" void field_ro_matrix_scale(Vector *result,const Matrix34 *matrix)
{
    float x=sqrtf(matrix->row[0][0]*matrix->row[0][0]+matrix->row[1][0]*matrix->row[1][0]+matrix->row[2][0]*matrix->row[2][0]);
    float y=sqrtf(matrix->row[0][1]*matrix->row[0][1]+matrix->row[1][1]*matrix->row[1][1]+matrix->row[2][1]*matrix->row[2][1]);
    float z=sqrtf(matrix->row[0][2]*matrix->row[0][2]+matrix->row[1][2]*matrix->row[1][2]+matrix->row[2][2]*matrix->row[2][2]);
    result->x=x;
    result->y=y;
    result->z=z;
}

// File 0x05dc74, text +0x05daf4.
extern "C" Quaternion * field_ro_quaternion_from_axis(Quaternion *result,const Vector *axis,float angle)
{
    float inverse=1.0f/sqrtf(axis->x*axis->x+axis->y*axis->y+axis->z*axis->z);
    float x=axis->x*inverse,y=axis->y*inverse,z=axis->z*inverse;
    float half=angle*0.5f;
    float c=cro_target_FieldRo_cos_0001ac(half);
    float s=cro_target_FieldRo_sin_0001b4(half);
    result->z=z*s;
    result->w=c;
    result->x=x*s;
    result->y=y*s;
    return result;
}

// File 0x050880, text +0x050700.
extern "C" float field_ro_signed_horizontal_angle(const Vector *value)
{
    float zero=0.0f,one=1.0f;
    float x=value->x,z=value->z;
    float inverse=one/sqrtf(x*x+zero*zero+z*z);
    float nx=x*inverse,ny=zero*inverse,nz=z*inverse;
    float angle=cro_target_FieldRo_acos_000444(zero*nx+zero*ny+one*nz);
    return one*nx+zero*ny+zero*nz<zero ? -angle : angle;
}

// File 0x033e74, text +0x033cf4.
extern "C" bool field_ro_initialize_position_delta(void *object,const Vector *start,const Vector *end,unsigned type,uint8_t flag)
{
    field<float>(object,44)=start->x-0.0f;
    field<float>(object,48)=start->y-0.0f;
    field<float>(object,52)=start->z-0.0f;
    field<float>(object,56)=end->x-start->x;
    field<float>(object,60)=end->y-start->y;
    field<float>(object,64)=end->z-start->z;
    field<unsigned>(object,32)=0;
    field<unsigned>(object,36)=type;
    field<uint8_t>(object,40)=flag;
    return true;
}

// File 0x006aec, text +0x00696c.
extern "C" void field_ro_adjust_model_height(void *model)
{
    void *state=field<void *>(model,32);
    cro_target_FieldRo_height_0003a4(state,static_cast<float>(field<int>(state,5524))*0.01f);
}
#endif
