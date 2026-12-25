#include "field_ro_nodes.hpp"

// File 0x09f244, text +0x09f0c4. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_transform_child()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_transform();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_field_transform<false>();
    initialize_object_child();
}
