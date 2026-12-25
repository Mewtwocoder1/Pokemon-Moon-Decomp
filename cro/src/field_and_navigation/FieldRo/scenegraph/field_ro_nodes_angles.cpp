#include "field_ro_nodes.hpp"

// File 0x0bad30, text +0x0babb0. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_angles()
{
    initial_float[0] = 0.69813174f;
    initial_float[1] = 0.5235988f;
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_transform();
    initialize_resource();
    initialize_animation();
    initialize_object<false>();
    initialize_field_transform<false>();
}
