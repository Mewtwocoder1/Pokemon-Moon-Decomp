#include "field_ro_nodes.hpp"

// File 0x09711c, text +0x096f9c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_six_early_float()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_resource();
    initialize_animation();
    initialize_object<false>();
}
