#include "field_ro_nodes.hpp"

// File 0x08ffe8, text +0x08fe68. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_five_float()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
}
