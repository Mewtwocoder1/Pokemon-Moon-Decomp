#include "field_ro_nodes.hpp"

// File 0x0a0010, text +0x09fe90. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_object_children()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_resource();
    initialize_animation();
    initialize_object<false>();
    initialize_object_child();
    initialize_external_child();
}
