#include "field_ro_nodes.hpp"

// File 0x09160c, text +0x09148c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_six_early()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
    initialize_resource();
    initialize_animation();
    initialize_object<false>();
}
