#include "field_ro_nodes.hpp"

// File 0x094c18, text +0x094a98. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_external()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_external_child();
}
