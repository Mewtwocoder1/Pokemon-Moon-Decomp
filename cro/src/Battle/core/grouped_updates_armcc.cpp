struct ResetWordPair {
    unsigned first;
    unsigned second;
};

struct GroupedResetState {
    unsigned reserved[6];
    ResetWordPair first;
    ResetWordPair second;
};

struct VectorUpdateState {
    unsigned char reserved[56];
    unsigned char dirty;
    unsigned vectors[6];
};

extern "C" GroupedResetState *cro_target_Battle_words_02d604(GroupedResetState *, unsigned);
extern "C" GroupedResetState *cro_target_Battle_words_02d60c(
    GroupedResetState *, unsigned, unsigned, ResetWordPair *);
extern "C" GroupedResetState *cro_target_Battle_words_02d610(GroupedResetState *, unsigned, unsigned);
extern "C" VectorUpdateState *cro_target_Battle_words_079324(
    VectorUpdateState *, unsigned, const unsigned *, unsigned);
extern "C" VectorUpdateState *cro_target_Battle_words_07932c(
    VectorUpdateState *, unsigned, const unsigned *, unsigned);

// CRO file offset 0x2d600.
extern "C" GroupedResetState *battle_start_grouped_reset_at_02d600(GroupedResetState *s)
{
    return cro_target_Battle_words_02d604(s, 0);
}

// CRO file offset 0x2d604.
extern "C" GroupedResetState *battle_prepare_grouped_reset_at_02d604(
    GroupedResetState *s, unsigned clear)
{
    ResetWordPair *p = &s->first;
    __schedule_barrier();
    return cro_target_Battle_words_02d60c(s, clear, clear, p);
}

// CRO file offset 0x2d60c.
extern "C" GroupedResetState *battle_clear_first_word_pair_at_02d60c(
    GroupedResetState *s, unsigned a, unsigned b, ResetWordPair *p)
{
    p->first = a;
    p->second = b;
    return cro_target_Battle_words_02d610(s, a, b);
}

// CRO file offset 0x2d610.
extern "C" GroupedResetState *battle_clear_second_word_pair_at_02d610(
    GroupedResetState *s, unsigned first, unsigned second)
{
    s->second.first = first;
    s->second.second = second;
    return s;
}

// CRO file offset 0x7930c.
extern "C" VectorUpdateState *battle_copy_first_vector_at_07930c(
    VectorUpdateState *s, const unsigned *first, const unsigned *second, unsigned reserve)
{
    s->vectors[0] = first[0];
    s->vectors[1] = first[1];
    unsigned third = first[2];
    s->vectors[2] = third;
    return cro_target_Battle_words_079324(s, third, second, reserve);
}

// CRO file offset 0x79324.
extern "C" VectorUpdateState *battle_prepare_second_vector_at_079324(
    VectorUpdateState *s, unsigned, const unsigned *second)
{
    unsigned a = second[0];
    __schedule_barrier();
    return cro_target_Battle_words_07932c(s, 1, second, a);
}

// CRO file offset 0x7932c.
extern "C" VectorUpdateState *battle_finish_vector_update_at_07932c(
    VectorUpdateState *s, unsigned dirty, const unsigned *second, unsigned value)
{
    s->vectors[3] = value;
    s->vectors[4] = second[1];
    s->vectors[5] = second[2];
    s->dirty = dirty;
    return s;
}
