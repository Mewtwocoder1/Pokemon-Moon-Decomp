#ifdef NON_MATCHING
// File 0x054ab8, text +0x054938. Coordinates use the first and
// third components. The literals at 0x054b84 and 0x054b88 hold
// the lower bound and the fixed divisor for modes one and two.
namespace {
struct Mode { unsigned reserved[3]; unsigned value; };
struct Grid {
    unsigned word;
    float origin[3];
    int width, height;
    float step;
    unsigned reserved;
    Mode *mode;
};
struct Owner { unsigned prefix[14]; Grid *grid; };
}

// File 0x054b20, text +0x0549a0. Only the mode and bounds comparisons are placed.
extern "C" bool field_ro_compare_cell_coordinates(
    const Owner *owner, const float *point, int *column, int *row)
{
    const Grid *grid = owner->grid;
    if (!grid || !grid->mode || grid->step <= 0.0f)
        return false;

    const float step = grid->mode->value == 1 || grid->mode->value == 2 ? 84000.0f : grid->step;
    const int x = static_cast<int>((point[0] - grid->origin[0]) / step);
    const int z = static_cast<int>((point[2] - grid->origin[2]) / step);
    if (x < 0 || z < 0 || x >= grid->width || z >= grid->height)
        return false;
    *column = x;
    *row = z;
    return true;
}
#endif
