#include "field_ro_nodes.hpp"

// File 0x0b3d8c, text +0x0b3c0c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_five_early_float()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_resource();
    initialize_animation();
}
