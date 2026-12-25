#include "field_ro_nodes.hpp"

// File 0x099ce0, text +0x099b60. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_early()
{
    initial_float[0] = 0.69813174f;
    initialize_nodes<false, true>();
}
