#include "../../../leaf_fields.hpp"
using cro::field;
struct ResourcePoolArguments {const void *methods;void *allocator;unsigned capacity,chunk_size,element_size,buffer_size,alignment;unsigned char flags[4];unsigned reserved;};
struct EntryPanelConfig {void *context,*message_context,*resource,*channel;unsigned layout_id,archive_id;void *archive_resource;unsigned char input_mode;};
struct CommandTextConfiguration {void *layout;unsigned index;void *pane;unsigned animations[6];};
struct PoolFrame {unsigned char preceding[64];ResourcePoolArguments pool;};
struct EntryFrame {unsigned char preceding[112];EntryPanelConfig config;};
struct CommandFrame {unsigned char preceding[36];CommandTextConfiguration request;};
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void*);
extern "C" void *cro_target_Battle_constructpool_0007a0(void*,const ResourcePoolArguments*);
extern "C" void *cro_target_Battle_panel_0a62fc(void*,const EntryPanelConfig*);
extern "C" void *cro_target_Battle_commandtextctor_0663e0(void*,const CommandTextConfiguration*);

// CRO file offset 0x31f6c. Conditionally capture the constructor's actual request address.
extern "C" void *battle_pool_live_conditional_constructor_0(void *owner,void *heap,const PoolFrame &snapshot)
{
    PoolFrame frame=snapshot;

    void *object=cro_target_Battle_allocate_000210(272,heap);
    const ResourcePoolArguments *request;
    if(object) request=&frame.pool;

    if(object) object=cro_target_Battle_constructpool_0007a0(object,request);
    field<void *>(owner,148)=object;

    return object;
}

// CRO file offset 0x5acf4. Conditionally capture the constructor's actual request address.
extern "C" void *battle_entry_live_conditional_constructor_0(void *owner,void *heap,const EntryFrame &snapshot)
{
    EntryFrame frame=snapshot;

    void *object=cro_target_Battle_allocate_000210(780,heap);
    const EntryPanelConfig *request;
    if(object) request=&frame.config;

    if(object) object=cro_target_Battle_panel_0a62fc(object,request);
    field<void *>(owner,40)=object;

    return object;
}

// CRO file offset 0xa2a8c. Conditionally capture the constructor's actual request address.
extern "C" void *battle_command_live_conditional_constructor_0(void *owner,void *heap,const CommandFrame &snapshot)
{
    CommandFrame frame=snapshot;

    void *object=cro_target_Battle_allocate_000210(40,heap);
    const CommandTextConfiguration *request;
    if(object) request=&frame.request;

    if(object) object=cro_target_Battle_commandtextctor_0663e0(object,request);
    field<void *>(owner,220)=object;

    return object;
}
