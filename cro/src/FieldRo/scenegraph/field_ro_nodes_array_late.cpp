#include "field_ro_nodes.hpp"

// File 0x0b67fc, text +0x0b667c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_array_late()
{
    initialize_dag();
    initialize_resource();
    initialize_animation();
    initialize_array();
    initialize_top();
}
