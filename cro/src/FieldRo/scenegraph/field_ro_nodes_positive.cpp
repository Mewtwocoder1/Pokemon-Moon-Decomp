#include "field_ro_nodes.hpp"

// File 0x0b1320, text +0x0b11a0. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_positive()
{
    initial_float[0] = 0.0f;
    initial_float[1] = 60.0f;
    initial_float[2] = -200.0f;
    initialize_dag();
    initialize_resource();
    initialize_animation();
}
