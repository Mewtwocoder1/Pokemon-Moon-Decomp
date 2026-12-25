#include "../../../Battle/notifications/state_dispatch_armcc.cpp"
__global_reg(1) StatusDisplay *state;
__global_reg(2) const void *pokemon;
__global_reg(3) unsigned clear;
__global_reg(4) StatusDisplayController *controller;
__global_reg(5) unsigned slot;

// CRO file offsets 0x6ffd8, 0x6ffe0 and 0x6fff0.
extern "C" void battle_status_initialize_live_model_scratch()
{
    StatusInitialization request;
    request.load.retain=clear;
    request.load.preload=1;
    request.load.heap=controller->methods->model_heap(controller,slot);
    request.load.work_heap=cro_target_Battle_statusworkheap_000578(7);
    request.load.allocator=0;
    request.load.deferred=0;
    request.pokemon.species=clear;
    request.pokemon.form=clear;
    request.pokemon.sex=clear;
    request.pokemon.variant=clear;
    request.pokemon.flags=clear;
    request.pokemon.extra=reinterpret_cast<void *>(clear);
    cro_target_Battle_statussimpleparam_001628(&request.pokemon,pokemon);
    request.model.pokemon=&request.pokemon;
    request.model.load=&request.load;
    request.model.model_heap=request.load.heap;
    request.model.context=controller->model_context;
    StatusDisplayResources *resources=controller->methods->resources(controller);
    request.model.resources=resources->methods->model_resources(resources);
    cro_target_Battle_statusloadmodel_001630(state,controller->model_system,&request.model);
}
