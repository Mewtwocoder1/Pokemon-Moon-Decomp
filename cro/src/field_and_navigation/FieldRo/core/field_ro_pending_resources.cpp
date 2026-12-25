#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ResourceEntry {
    uint8_t state;
    uint8_t reserved[3];
    unsigned id;
    uint8_t reserved_8;
    uint8_t flags;
    uint8_t reserved_10[2];
    void *resource;
    void *manager;
    unsigned first, second;
};
struct EntryNode {
    EntryNode *previous, *next;
    ResourceEntry *entry;
    uint8_t active;
};
struct EntryList {
    EntryNode *root;
    unsigned size;
};
struct PendingResources {
    unsigned reserved[2];
    EntryList *list;
};
typedef unsigned (*Status)(void *);
typedef void (*Activate)(void *,unsigned);
}

extern "C" {
unsigned cro_target_FieldRo_query_055a18(void *,unsigned);
void *cro_target_FieldRo_create_055880(void *,unsigned,unsigned,unsigned);
void cro_target_FieldRo_release_05617c(void *,void **);
void cro_target_FieldRo_remove_055a6c(void *,unsigned);
void cro_target_FieldRo_delete_000184(void *);
}

static __forceinline bool update_pending_resources(PendingResources *queue)
{
    EntryNode *root=queue->list->root;
    EntryNode *node=root->next;
    while (node != root) {
        ResourceEntry *entry=node->entry;
        switch (entry->state) {
        case 0: {
            bool ready=cro_target_FieldRo_query_055a18(entry->manager,entry->id)==2;
            __schedule_barrier();
            __nop();
            if (!ready)
                break;
            entry->resource=cro_target_FieldRo_create_055880(entry->manager,entry->id,entry->first,entry->second);
            entry->state=1;
            if (!(entry->flags&1))
                break;
        }
        case 1:
            if (entry->resource && field<Status>(field<void *>(entry->resource,0),24)(entry->resource))
                field<Activate>(field<void *>(entry->resource,0),20)(entry->resource,0);
            entry->state=2;
            break;
        case 2:
            if (!field<Status>(field<void *>(entry->resource,0),12)(entry->resource))
                break;
            cro_target_FieldRo_release_05617c(entry->manager,&entry->resource);
            cro_target_FieldRo_remove_055a6c(entry->manager,entry->id);
            entry->state=3;
            break;
        }
        ResourceEntry *finished=node->entry;
        if (finished->state!=3) {
            node=node->next;
            continue;
        }
        EntryList *list=queue->list;
        EntryNode *old=node;
        if (old==list->root) {
            node=list->root;
        } else {
            node=old->next;
            old->previous->next=old->next;
            old->next->previous=old->previous;
            old->active=0;
            old->previous=0;
            old->next=0;
            if (old)
                cro_target_FieldRo_delete_000184(old);
            --list->size;
        }
        if (finished)
            cro_target_FieldRo_delete_000184(finished);
        __nop();
        __nop();
    }
    EntryNode *head=queue->list->root;
    for (EntryNode *current=head->next; current!=head; current=current->next)
        if (current->entry->state==0)
            return true;
    return false;
}

// File 0x07613c, text +0x075fbc.
extern "C" bool field_ro_update_pending_resources_07613c(PendingResources *queue)
{
    return update_pending_resources(queue);
}

// File 0x0762f0, text +0x076170.
extern "C" bool field_ro_update_pending_resources_0762f0(PendingResources *queue)
{
    return update_pending_resources(queue);
}
#endif
