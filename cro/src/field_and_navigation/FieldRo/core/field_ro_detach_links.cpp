#ifdef NON_MATCHING
// Read a node's two neighbors together while removing it.
// Only the grouped read is placed.
namespace {
struct Node {
    Node *previous;
    Node *next;
    unsigned reserved[4];
    unsigned char active;
};
struct Chain {
    Node *end;
    unsigned reserved[3];
    unsigned count;
};
}

// File 0x053e4c, text +0x053ccc.
extern "C" void field_ro_detach_chain_nodes(Node *first, Node *node, Chain *chain)
{
    while (first != chain->end) {
        node = first;
        first = first->next;
        node->previous->next = node->next;
        node->next->previous = node->previous;
        node->active = 0;
        --chain->count;
    }
}
#endif
