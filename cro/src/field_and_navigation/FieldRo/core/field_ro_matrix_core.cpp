#include "../../../leaf_fields.hpp"
namespace {
struct Matrix { float v[12]; };
struct Pair { float a,b; };
}
extern "C" {
float cro_target_FieldRo_cos_0001ac(float);
float cro_target_FieldRo_sin_0001b4(float);
Matrix *cro_target_FieldRo_array_00018c(Matrix *,void *,unsigned,unsigned);
void cro_target_FieldRo_multiply_0001bc(Matrix *,const Matrix *,const Matrix *);
extern char cro_address_FieldRo_0704c8,cro_address_FieldRo_07055c,cro_address_FieldRo_0705ec,cro_address_FieldRo_07067c;
}


// File 0x070468, text +0x0702e8.
extern "C" void field_ro_compose_matrix(Matrix *result,const Matrix *left,const Matrix *right)
{
    result=cro_target_FieldRo_array_00018c(result,&cro_address_FieldRo_0704c8,16,3);
    result->v[0]=0.0f;
    result->v[1]=0.0f;
    result->v[2]=0.0f;
    result->v[3]=0.0f;
    result->v[4]=0.0f;
    result->v[5]=0.0f;
    result->v[6]=0.0f;
    result->v[7]=0.0f;
    result->v[8]=0.0f;
    result->v[9]=0.0f;
    result->v[10]=0.0f;
    result->v[11]=0.0f;
    cro_target_FieldRo_multiply_0001bc(result,left,right);
}

#ifdef NON_MATCHING

// File 0x0704d0, text +0x070350.
extern "C" void field_ro_axis_rotation_x(Matrix *result,float angle)
{
    float c=cro_target_FieldRo_cos_0001ac(angle);
    float s=cro_target_FieldRo_sin_0001b4(angle);
    float n=-s;
    result=cro_target_FieldRo_array_00018c(result,&cro_address_FieldRo_07055c,16,3);
    result->v[0]=1.0f;
    result->v[1]=0.0f;
    result->v[2]=0.0f;
    result->v[3]=0.0f;
    result->v[6]=n;
    result->v[4]=0.0f;
    result->v[5]=c;
    result->v[7]=0.0f;
    result->v[8]=0.0f;
    result->v[9]=s;
    result->v[10]=c;
    result->v[11]=0.0f;
}

// File 0x070560, text +0x0703e0.
extern "C" void field_ro_axis_rotation_y(Matrix *result,float angle)
{
    float c=cro_target_FieldRo_cos_0001ac(angle);
    float s=cro_target_FieldRo_sin_0001b4(angle);
    float n=-s;
    result=cro_target_FieldRo_array_00018c(result,&cro_address_FieldRo_0705ec,16,3);
    result->v[0]=c;
    result->v[1]=0.0f;
    result->v[2]=s;
    result->v[3]=0.0f;
    result->v[4]=0.0f;
    result->v[5]=1.0f;
    result->v[6]=0.0f;
    result->v[7]=0.0f;
    result->v[8]=n;
    result->v[9]=0.0f;
    result->v[10]=c;
    result->v[11]=0.0f;
}

// File 0x0705f0, text +0x070470.
extern "C" void field_ro_axis_rotation_z(Matrix *result,float angle)
{
    float c=cro_target_FieldRo_cos_0001ac(angle);
    float s=cro_target_FieldRo_sin_0001b4(angle);
    float n=-s;
    result=cro_target_FieldRo_array_00018c(result,&cro_address_FieldRo_07067c,16,3);
    result->v[0]=c;
    result->v[1]=n;
    result->v[2]=0.0f;
    result->v[3]=0.0f;
    result->v[4]=s;
    result->v[5]=c;
    result->v[6]=0.0f;
    result->v[7]=0.0f;
    result->v[8]=0.0f;
    result->v[9]=0.0f;
    result->v[10]=1.0f;
    result->v[11]=0.0f;
}
#endif
