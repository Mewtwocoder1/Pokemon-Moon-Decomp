#include "field_ro_nodes.hpp"

// File 0x09a2fc, text +0x09a17c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_six()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
}
