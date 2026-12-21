struct CameraVector {
    unsigned x, y, z;
};

// CRO file offset 0x367dc. Copy a three-component vector from the selected camera table.
extern "C" void battle_copy_camera_table_vector(const unsigned *table, unsigned row, unsigned column, CameraVector *output)
{
    table += row;
    table += column;
    output->x = table[0];
    output->y = table[1];
    output->z = table[2];
}
