#include "field_ro_nodes.hpp"

// File 0x09059c, text +0x09041c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_model()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_external_child();
    initialize_model();
}
