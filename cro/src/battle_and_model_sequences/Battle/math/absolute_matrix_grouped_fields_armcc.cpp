#include "../../../Battle/math/numerics_armcc.cpp"

// CRO file offset 0x7167c.
extern "C" void battle_absolute_matrix_grouped_0_0(BattleFloatMatrix *output,const BattleFloatMatrix *input)
{
    const float dx=fabsf(input->rows[3].x);
    const float dy=fabsf(input->rows[3].y);
    const float dz=fabsf(input->rows[3].z);
    const float dw=fabsf(input->rows[3].w);
    __schedule_barrier();
    const float cx=fabsf(input->rows[2].x);
    const float cy=fabsf(input->rows[2].y);
    const float cz=fabsf(input->rows[2].z);
    const float cw=fabsf(input->rows[2].w);
    __schedule_barrier();
    const float ax=fabsf(input->rows[0].x);
    const float ay=fabsf(input->rows[0].y);
    __schedule_barrier();
    const float bx=fabsf(input->rows[1].x);
    const float by=fabsf(input->rows[1].y);
    const float bz=fabsf(input->rows[1].z);
    const float bw=fabsf(input->rows[1].w);
    __schedule_barrier();
    const float az=fabsf(input->rows[0].z);
    const float aw=fabsf(input->rows[0].w);
    BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_000238(
        output, cro_address_Battle_071720, sizeof(BattleFloatVector), 4);
    matrix->rows[0].x = ax;
    matrix->rows[0].y = ay;
    __schedule_barrier();
    matrix->rows[1].x = bx;
    matrix->rows[1].y = by;
    matrix->rows[1].z = bz;
    __schedule_barrier();
    matrix->rows[0].z = az;
    matrix->rows[0].w = aw;
    matrix->rows[1].w = bw;
    __schedule_barrier();
    matrix->rows[2].x = cx;
    matrix->rows[2].y = cy;
    matrix->rows[2].z = cz;
    matrix->rows[2].w = cw;
    __schedule_barrier();
    matrix->rows[3].x = dx;
    matrix->rows[3].y = dy;
    matrix->rows[3].z = dz;
    matrix->rows[3].w = dw;
}
