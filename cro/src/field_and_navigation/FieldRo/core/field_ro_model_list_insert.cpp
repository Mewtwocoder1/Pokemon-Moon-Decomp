#include "../../../leaf_fields.hpp"

namespace {
struct ModelNode {
    void **value;
    ModelNode *previous, *next;
    unsigned index;
};
struct ModelList {
    uint8_t reserved[140];
    uint8_t part_a[112];
    ModelNode **entries;
    unsigned reserved_256;
    ModelNode *available, *last;
    unsigned count;
    uint8_t reserved_272[16];
    uint8_t part_b[216], part_c[212], part_d[4];
};
struct ModelCollections {
    unsigned reserved;
    ModelList *first, *second;
};
}
extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void cro_target_FieldRo_register_001c8c(void *, void *);
}

namespace {
static __forceinline void append_model(ModelList *list, void *value)
{
    if (!list->available)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    ModelNode *node = list->available;
    ModelNode *next = node->next;
    if (node->value)
        *node->value = 0;
    *node->value = value;
    node->next = 0;
    node->previous = 0;
    node->index = list->count;
    if (list->last) {
        list->last->previous = node;
        ModelNode *last = list->last;
        bool self = last == node;
        node->next = last;
        if (self)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    list->last = node;
    list->entries[list->count] = node;
    list->available = next;
    ++list->count;
    if (next)
        next->previous = 0;
    __schedule_barrier();
}
} // namespace

// File 0x05d5c0, text +0x05d440.
extern "C" void field_ro_append_model_collection(ModelCollections *collections, unsigned mode, void *value)
{
    switch (mode) {
    default:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return;
    case 0: {
        if (!collections->first)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        ModelList *list = collections->first;
        cro_target_FieldRo_register_001c8c(list->part_a, value);
        cro_target_FieldRo_register_001c8c(list->part_b, value);
        cro_target_FieldRo_register_001c8c(list->part_c, value);
        cro_target_FieldRo_register_001c8c(list->part_d, value);
        append_model(list, value);
        return;
    }
    case 1: {
        if (!collections->second)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        ModelList *list = collections->second;
        cro_target_FieldRo_register_001c8c(list->part_a, value);
        cro_target_FieldRo_register_001c8c(list->part_b, value);
        append_model(list, value);
        return;
    }
    }
}
