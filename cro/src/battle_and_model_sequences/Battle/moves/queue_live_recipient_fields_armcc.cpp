#include "../../../Battle/presentation/scene_resources_armcc.cpp"
__global_reg(4) SceneCommandQueue *queue;
__global_reg(5) unsigned char *slot_fields;
__global_reg(6) unsigned char *count_fields;
__global_reg(8) unsigned empty_slot;
__global_reg(7) unsigned no_recipient;
__global_reg(3) unsigned index;
__global_reg(1) unsigned slot;
struct QueueUpdateArguments { unsigned first, second; unsigned char *command_fields; };

extern "C" void battle_queue_capture_slot(unsigned slot_index)
{
    slot_fields = reinterpret_cast<unsigned char *>(queue) + slot_index * sizeof(unsigned);
}

extern "C" unsigned battle_queue_read_occupied()
{
    return field<unsigned>(slot_fields,416);
}

extern "C" unsigned battle_queue_read_count()
{
    return field<unsigned>(count_fields,372);
}

extern "C" __value_in_regs QueueUpdateArguments battle_queue_capture_count(unsigned first)
{
    QueueUpdateArguments arguments = {first,field<unsigned>(count_fields,372),0};
    return arguments;
}

extern "C" void battle_queue_store_count(unsigned count)
{
    field<unsigned>(count_fields,372) = count;
}

extern "C" void battle_queue_capture_command()
{
    slot_fields = reinterpret_cast<unsigned char *>(queue) + index * sizeof(SceneQueueCommand);
}

extern "C" __value_in_regs QueueUpdateArguments battle_queue_capture_reset_command(unsigned first, unsigned second)
{
    QueueUpdateArguments arguments = {first,second,reinterpret_cast<unsigned char *>(queue) + slot * sizeof(SceneQueueCommand)};
    return arguments;
}

extern "C" unsigned char *battle_queue_capture_recipient_group()
{
    return reinterpret_cast<unsigned char *>(queue) + slot * sizeof(queue->recipients[0]);
}

extern "C" void battle_queue_clear_slot_fields()
{
    field<unsigned>(slot_fields,152) = empty_slot;
    field<unsigned>(slot_fields,372) = empty_slot;
    field<unsigned>(slot_fields,416) = empty_slot;
}

extern "C" void battle_queue_reset_recipient_group(unsigned char *recipient_fields)
{
    field<unsigned>(recipient_fields,196) = no_recipient;
    field<unsigned>(recipient_fields,200) = no_recipient;
    field<unsigned>(recipient_fields,204) = no_recipient;
    field<unsigned>(recipient_fields,208) = no_recipient;
}
