#include "../commands/action_effect_commands_armcc.cpp"

// CRO file offset 0x57238.
extern "C" void battle_retire_packet_registry_from_head(PacketNode *node)
{
    PacketRegistry &registry=cro_address_Battle_057320;
    PacketNode **retired;
    if (node) retired = cro_address_Battle_057324;
    for(;node;){
        PacketNode *next=node->next;
        if(node->type==8&&node&&(node->flags&0x20000000u)){
            if(node->flags&0x01000000u)node->flags|=0x08000000u;
            else{
                if(node==registry.head)registry.head=next;
                if(node->previous)node->previous->next=next;
                if(node->next)node->next->previous=node->previous;
                if(registry.count){
                    volatile unsigned *words=reinterpret_cast<volatile unsigned *>(node);
                    #pragma unroll(15)
                    for(unsigned i=0;i<15;++i)words[i]=0;
                    retired[--registry.count]=node;
                }else cro_target_Battle_assert_000188(0,0,0,0);
            }
        }
        node=next;
    }
}
