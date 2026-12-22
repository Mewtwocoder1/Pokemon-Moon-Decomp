#include "field_ro_nodes.hpp"

// File 0x09813c, text +0x097fbc. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_object_child_float()
{
    initial_float[0] = 0.69813174f;
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_object_child();
}
