#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
struct Node { void *methods; };
extern "C" {
void *cro_target_FieldRo_heap_000acc(void *);
void *cro_target_FieldRo_allocate_000194(unsigned, void *);
void cro_target_FieldRo_adopt_000adc(void *,void *);
void *cro_target_FieldRo_construct_06587c(void *,void *);
void *cro_target_FieldRo_construct_064594(void *,void *);
void cro_target_FieldRo_setup_02f924(void *,void *);
void cro_target_FieldRo_setup_0319d4(void *,void *);
}
extern "C" uint8_t cro_address_FieldRo_021998[];
extern "C" uint8_t cro_address_FieldRo_02199c[];
extern "C" uint8_t cro_address_FieldRo_0219a0[];
extern "C" uint8_t cro_address_FieldRo_0219a4[];
extern "C" uint8_t cro_address_FieldRo_0219a8[];
extern "C" uint8_t cro_address_FieldRo_0219ac[];

// File 0x021788, text +0x021608.
extern "C" void field_ro_create_field_actor(void *object, void *context, unsigned mode)
{
    void *owner=field<void *>(context,32);
    Node *node;
    switch (mode) {
    case 1:
        {
        void *memory=cro_target_FieldRo_allocate_000194(192,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_021998;
        __schedule_barrier();
        }
        goto done;
    unallocated:
        node=0;
        goto done;
    case 2:
    case 9:
        {
        void *memory=cro_target_FieldRo_allocate_000194(188,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_02199c;
        __schedule_barrier();
        }
        goto done;
    case 0:
    case 5:
    case 6:
    case 8:
    default:
        {
        void *memory=cro_target_FieldRo_allocate_000194(188,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_0219a0;
        __schedule_barrier();
        }
        goto done;
    case 3:
        {
        void *memory=cro_target_FieldRo_allocate_000194(188,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_0219a4;
        __schedule_barrier();
        }
        goto done;
    case 4:
        {
        void *memory=cro_target_FieldRo_allocate_000194(188,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_0219a8;
        __schedule_barrier();
        }
        goto done;
    case 7:
        {
        void *memory=cro_target_FieldRo_allocate_000194(188,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_06587c(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_0219ac;
        __schedule_barrier();
        }
    }
done:
    cro_target_FieldRo_adopt_000adc(owner,node);
    cro_target_FieldRo_setup_02f924(node,static_cast<uint8_t *>(object)+24);
}
extern "C" uint8_t cro_address_FieldRo_023f38[];
extern "C" uint8_t cro_address_FieldRo_023f3c[];
extern "C" uint8_t cro_address_FieldRo_023f40[];
extern "C" uint8_t cro_address_FieldRo_023f44[];
extern "C" uint8_t cro_address_FieldRo_023f48[];
extern "C" uint8_t cro_address_FieldRo_023f4c[];

// File 0x023d20, text +0x023ba0.
extern "C" void field_ro_create_field_activity(void *object, void *context, unsigned mode)
{
    void *owner=field<void *>(context,32);
    Node *node;
    switch (mode) {
    case 1:
        {
        void *memory=cro_target_FieldRo_allocate_000194(240,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_023f38;
        __schedule_barrier();
        }
        goto done;
    unallocated:
        node=0;
        goto done;
    case 3:
        {
        void *memory=cro_target_FieldRo_allocate_000194(236,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_023f3c;
        __schedule_barrier();
        }
        goto done;
    case 4:
        {
        void *memory=cro_target_FieldRo_allocate_000194(236,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_023f40;
        __schedule_barrier();
        }
        goto done;
    case 7:
        {
        void *memory=cro_target_FieldRo_allocate_000194(236,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_023f44;
        __schedule_barrier();
        }
        goto done;
    case 2:
    case 9:
        {
        void *memory=cro_target_FieldRo_allocate_000194(236,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        node->methods=cro_address_FieldRo_023f48;
        __schedule_barrier();
        }
        goto done;
    case 0:
    case 5:
    case 6:
    case 8:
    default:
        {
        void *memory=cro_target_FieldRo_allocate_000194(240,cro_target_FieldRo_heap_000acc(owner));
        {
            bool allocated=memory!=0;
            __schedule_barrier();
            __nop();
            if (!allocated)
                goto unallocated;
        }
        node=static_cast<Node *>(cro_target_FieldRo_construct_064594(memory,cro_target_FieldRo_heap_000acc(owner)));
        field<uint8_t>(node,236)=0;
        node->methods=cro_address_FieldRo_023f4c;
        __schedule_barrier();
        }
    }
done:
    cro_target_FieldRo_adopt_000adc(owner,node);
    cro_target_FieldRo_setup_0319d4(node,static_cast<uint8_t *>(object)+24);
}
#endif
