#include "battle_controller_bootstrap_armcc.cpp"

__global_reg(2) Controller *controller;
__global_reg(3) unsigned char *controller_record;
__global_reg(5) unsigned clear_value;

struct BootstrapSetupValues { void *configuration; unsigned flags; void *tail; unsigned limit; };

struct CallbackFields { unsigned first, second, callback; };

// CRO file offsets 0xf208–0xf220.
extern "C" void battle_controller_clear_initial_flags()
{
    field<Byte>(controller, 2694) = clear_value;
    field<Byte>(controller, 2693) = clear_value;
    field<Byte>(controller, 2695) = clear_value;
    field<Byte>(controller, 2690) = clear_value;
    field<Byte>(controller, 2685) = clear_value;
}

// CRO file offset 0xf270. Publish the allocated controller resource.
extern "C" void battle_controller_capture_resource()
{
    field<unsigned char *>(controller, 3272) = controller_record;
}

// CRO file offsets 0xf2e8–0xf3f8.
extern "C" void battle_controller_clear_bootstrap_records()
{
    field<Byte>(controller, 3244) = clear_value;
    field<Byte>(controller, 3245) = clear_value;
    field<unsigned>(controller, 2624) = clear_value;
    field<unsigned>(controller, 2628) = clear_value;
    field<unsigned>(controller, 2672) = clear_value;
    field<unsigned>(controller, 2612) = clear_value;
}

// CRO file offset 0xf2f4.
extern "C" void battle_controller_capture_seed_record()
{
    controller_record = reinterpret_cast<unsigned char *>(controller) + 2528;
}

// CRO file offset 0xf51c.
extern "C" void battle_controller_clear_setup_status()
{
    field<unsigned>(controller, 2552) = clear_value;
}

// CRO file offsets 0xf544, 0xf568 and 0xf588. Record the allocated lists.
extern "C" void battle_controller_set_first_list(void *list)
{
    field<void *>(controller_record, 2568) = list;
}

extern "C" void battle_controller_set_second_list(void *list)
{
    field<void *>(controller_record, 2584) = list;
}

extern "C" void battle_controller_set_final_list(void *list)
{
    field<void *>(controller, 2600) = list;
}

// CRO file offsets 0xf594, 0xf5a0, and 0xf5b4. Read the callback's function and adjustment.
extern "C" __value_in_regs CallbackFields battle_controller_read_callback(unsigned first, unsigned second)
{
    CallbackFields result = {first, second, field<unsigned>(controller, 2544)};
    return result;
}

extern "C" unsigned battle_controller_read_callback_adjustment()
{
    return field<unsigned>(controller, 2548);
}
