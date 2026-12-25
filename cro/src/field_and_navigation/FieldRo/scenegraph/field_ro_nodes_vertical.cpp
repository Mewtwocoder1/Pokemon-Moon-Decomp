#include "field_ro_nodes.hpp"

// File 0x0c41f0, text +0x0c4070. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_vertical()
{
    initial_float[0] = 0.69813174f;
    __schedule_barrier();
    initial_vector[0] = 0.0f;
    initial_vector[1] = 133.0f;
    initial_vector[2] = 0.0f;
    initialize_dag();
    initialize_instance<false>();
    initialize_transform();
    initialize_resource();
    initialize_animation();
    initialize_field<false>();
    initialize_object<false>();
    initialize_field_transform<false>();
}
