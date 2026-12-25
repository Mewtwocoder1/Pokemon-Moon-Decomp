#include "field_ro_nodes.hpp"

// File 0x0a2ec0, text +0x0a2d40. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_array_field()
{
    initialize_dag();
    initialize_resource();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_array();
    initialize_animation();
    initialize_top();
}
