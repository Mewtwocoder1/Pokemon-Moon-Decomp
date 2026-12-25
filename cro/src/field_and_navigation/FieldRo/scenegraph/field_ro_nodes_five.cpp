#include "field_ro_nodes.hpp"

// File 0x0a3a64, text +0x0a38e4. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_five()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
}
