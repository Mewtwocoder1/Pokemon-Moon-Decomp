#ifdef NON_MATCHING
// Check the signed index before reading the corresponding extent.
// The table and both coordinates remain live for the caller. Only
// conditional comparisons and loads are placed.
namespace {
struct GridBounds { unsigned prefix[4]; int width, height; };
}
extern "C" void use_indices(unsigned, unsigned, unsigned, unsigned);
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x053870, text +0x0536f0.
extern "C" void field_ro_check_width_of_0_index_1_accept(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const GridBounds *grid = reinterpret_cast<const GridBounds *>(word_0);
    const int index = static_cast<int>(word_1);
    if (index >= 0 && grid->width > index)
        use_indices(word_0, word_1, word_2, word_3);
}

// File 0x0582b0, text +0x058130.
extern "C" void field_ro_check_height_of_4_index_2_mask(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    const GridBounds *grid)
{
    const int index = static_cast<int>(word_2);
    if (index >= 0 && grid->height > index)
        word_3 = 0;
    use_indices(word_0, word_1, word_2, word_3);
}

// File 0x075098, text +0x074f18.
extern "C" void field_ro_check_width_of_2_index_0_accept(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const GridBounds *grid = reinterpret_cast<const GridBounds *>(word_2);
    const int index = static_cast<int>(word_0);
    if (index >= 0 && grid->width > index)
        use_indices(word_0, word_1, word_2, word_3);
}
#endif
