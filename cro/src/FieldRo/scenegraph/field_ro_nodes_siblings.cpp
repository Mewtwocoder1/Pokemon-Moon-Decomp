#include "field_ro_nodes.hpp"

// File 0x0ab624, text +0x0ab4a4. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_siblings()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_external_child();
    initialize_object_child();
    initialize_second_child();
}
