struct CopySelectionMoveCount {
    unsigned char reserved[112];
    unsigned char move_count;
};
__global_reg(5) const CopySelectionMoveCount *selection;

// CRO file offsets 0xa7154, 0xa71f0, 0xa7b18 and 0xa7c74.
extern "C" unsigned battle_copy_read_live_move_count()
{
    return selection->move_count;
}
