#include "../core/interface_callbacks_armcc.cpp"
struct SceneInputActivationRequest {
    unsigned char *interface;
    void *responder;
    unsigned value;
    SceneInputActivationOwner *owner;
};

// CRO file offset 0xe11f8.
extern "C" __value_in_regs SceneInputActivationRequest battle_get_scene_input_activation_request(unsigned char *interface, void *responder, unsigned value)
{
    SceneInputActivationRequest request;
    request.owner = reinterpret_cast<SceneInputActivationOwner *>(interface - 24);
    __schedule_barrier();
    request.interface = interface;
    request.responder = responder;
    request.value = value;
    return request;
}
