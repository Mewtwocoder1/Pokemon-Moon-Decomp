#include "field_ro_nodes.hpp"

// File 0x0b8ec0, text +0x0b8d40. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_external_transform()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_transform();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_external_child();
    initialize_field_transform<false>();
}
