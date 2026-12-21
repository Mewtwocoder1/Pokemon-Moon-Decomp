struct ParentNode {
    unsigned reserved;
    const ParentNode *parent;
    unsigned reserved_08[7];
    unsigned value;
};

// This target resolves to the entry below, preserving the original tail recursion.
extern "C" unsigned cro_target_Battle_one_06eb0c(const ParentNode *node);

// CRO file offset 0x6eb0c.
extern "C" unsigned battle_read_parent_value_at_06eb0c(const ParentNode *node)
{
    if (node->parent)
        return cro_target_Battle_one_06eb0c(node->parent);
    return node->value;
}
