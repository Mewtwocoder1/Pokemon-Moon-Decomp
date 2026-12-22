#include "field_ro_nodes.hpp"

// File 0x0931b8, text +0x093038. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_external_float()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_external_child();
}
