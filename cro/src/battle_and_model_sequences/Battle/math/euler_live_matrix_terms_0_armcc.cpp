#include "../../../Battle/moves/move_queries_armcc.cpp"
struct EulerCoefficients {float sx,sy,sz,cx,cy,cz;float x,y,z,zero;};
struct EulerMatrixTerms {float a,cz,sysz,sycz;};
static __declspec(noinline) __value_in_regs EulerMatrixTerms capture_euler_terms(EulerCoefficients *coefficients,float sx,float sy,float sz,float cx,float cy,float cz)
{
    coefficients->sx=sx;coefficients->sy=sy;coefficients->sz=sz;
    coefficients->cx=cx;coefficients->cy=cy;coefficients->cz=cz;
    EulerMatrixTerms result={cy*cz,cz,sy*sz,sy*cz};
    return result;
}

// CRO file offsets 0xdc93c–0xdc954. Compute the Euler rotation matrix from the recovered trigonometric coefficients.
extern "C" void battle_euler_live_matrix_terms_10_1(BattleRotationMatrix *output,EulerCoefficients *coefficients,float sx,float sy,float cx,float cz,float sz,float cy,float x,float y,float z,float zero)
{
    volatile EulerCoefficients *live=coefficients;
    live->sx=sx;
    live->sy=sy;
    live->cx=cx;
    live->cz=cz;
    live->sz=sz;
    live->cy=cy;
    live->x=x;
    live->y=y;
    live->z=z;
    live->zero=zero;
    EulerMatrixTerms terms=capture_euler_terms(coefficients,sx,sy,sz,cx,cy,cz);
    float d=sx*terms.sycz;
    float e=cx*terms.sycz;
    float b=sx*terms.sysz;
    float c=cx*terms.sysz;
    b+=cx*terms.cz;
    c-=sx*terms.cz;
    d-=cx*sz;
    e+=sx*sz;
    const float f=cy*sz,g=sx*cy,h=cx*cy,i=-sy;
    BattleRotationMatrix *matrix=cro_target_Battle_constructrotationarray_000238(output,cro_address_Battle_0dc9a8,16,3);
    matrix->elements[0]=terms.a;matrix->elements[1]=d;matrix->elements[2]=e;matrix->elements[3]=zero;
    matrix->elements[4]=f;matrix->elements[5]=b;matrix->elements[6]=c;matrix->elements[7]=zero;
    matrix->elements[8]=i;matrix->elements[9]=g;matrix->elements[10]=h;matrix->elements[11]=zero;
    live->x=x;live->y=y;live->z=z;
}
