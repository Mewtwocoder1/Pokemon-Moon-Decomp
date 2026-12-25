#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xdc980. Store the calculated rotation matrix components.
extern "C" void battle_store_euler_matrix_columns_1_0(BattleRotationMatrix *output,float zero, float row2_y, float row2_z, float row2_x, float row1_x, float row1_y, float row1_z, float row0_y, float row0_z, float row0_x)
{
    BattleRotationMatrix *matrix=cro_target_Battle_constructrotationarray_000238(output,cro_address_Battle_0dc9a8,16,3);
    float *last_row=matrix->elements+8;
    __schedule_barrier();
    last_row[0]=row2_x;
    matrix->elements[0]=row0_x;
    matrix->elements[3]=zero;
    matrix->elements[4]=row1_x;
    __schedule_barrier();
    float *column_one=matrix->elements+1;
    float *column_five=matrix->elements+5;
    __schedule_barrier();
    column_five[0]=row1_y;
    column_five[1]=row1_z;
    __schedule_barrier();
    column_one[0]=row0_y;
    column_one[1]=row0_z;
    matrix->elements[7]=zero;
    __schedule_barrier();
    last_row[3]=zero;
    last_row[1]=row2_y;
    last_row[2]=row2_z;
}

// CRO file offset 0xdc978. Store the calculated rotation matrix components.
extern "C" void battle_store_euler_matrix_column_order_0(BattleRotationMatrix *output,float zero, float row2_y, float row2_z, float row2_x, float row1_x, float row1_y, float row1_z, float row0_y, float row0_z, float row0_x)
{
    BattleRotationMatrix *matrix=cro_target_Battle_constructrotationarray_000238(output,cro_address_Battle_0dc9a8,16,3);
    float *last_row=matrix->elements+8;
    __schedule_barrier();
    last_row[0]=row2_x;
    matrix->elements[0]=row0_x;
    matrix->elements[3]=zero;
    matrix->elements[4]=row1_x;
    __schedule_barrier();
    float *column_five=matrix->elements+5;
    float *column_one=matrix->elements+1;
    __schedule_barrier();
    column_five[0]=row1_y;
    column_five[1]=row1_z;
    __schedule_barrier();
    column_one[0]=row0_y;
    column_one[1]=row0_z;
    matrix->elements[7]=zero;
    __schedule_barrier();
    last_row[3]=zero;
    last_row[1]=row2_y;
    last_row[2]=row2_z;
}
