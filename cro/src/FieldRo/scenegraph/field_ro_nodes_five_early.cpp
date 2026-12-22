#include "field_ro_nodes.hpp"

// File 0x092750, text +0x0925d0. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_five_early()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_resource();
    initialize_animation();
}
