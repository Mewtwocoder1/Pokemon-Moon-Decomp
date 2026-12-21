struct CameraReference {
    float x, y, z;
};
struct ReferenceValues {
    float x, y, z, comparison;
};
struct HomedMatrix {
    unsigned rows[4][4];
};
struct CoreMatrixValues {
    unsigned first, second, third, fourth;
};
__global_reg(1) unsigned matrix_index;
__global_reg(2) unsigned matrix_row;
__global_reg(3) unsigned matrix_column;
__global_reg(4) unsigned matrix_count;
__global_reg(5) unsigned matrix_mode;
__global_reg(6) unsigned matrix_flags;
__global_reg(7) unsigned *matrix_output;
__global_reg(8) unsigned matrix_value;
struct CameraReferenceSnapshot84 {
    unsigned char preceding[84];
    CameraReference reference;
};
struct HomedMatrixFrame308 {
    unsigned char before[308];
    HomedMatrix transposed;
};

// CRO file offset 0x3ddbc. Load the second reference coordinate after the first compares equal.
extern "C" __value_in_regs ReferenceValues battle_camera_homed_reference_84_0(CameraReferenceSnapshot84 frame, float x, float y, float z, float comparison)
{
    if (comparison == x) comparison = frame.reference.y;
    ReferenceValues result = {x, y, z, comparison};
    return result;
}

// CRO file offset 0x71e10. Locate the transposed matrix rows in the homed scratch frame.
extern "C" __value_in_regs CoreMatrixValues battle_frustum_homed_matrix_308_1(unsigned first, unsigned second, unsigned third, unsigned fourth, HomedMatrixFrame308 frame)
{
    const unsigned (*rows)[4] = frame.transposed.rows;
    __schedule_barrier();
    const unsigned value = rows[first / 4][first % 4];
    *matrix_output = value;
    CoreMatrixValues result = {first, second, third, fourth};
    return result;
}
