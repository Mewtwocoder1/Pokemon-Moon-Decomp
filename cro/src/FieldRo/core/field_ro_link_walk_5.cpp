#ifdef NON_MATCHING
// The surrounding routine has already checked the first link for null.
// Its two exits resume the original match and exhaustion paths.
namespace {
struct Link { unsigned key; const Link *next; };
}
__global_reg(2) unsigned key;
extern "C" {
void cro_target_FieldRo_resume_073d64();
void cro_target_FieldRo_resume_073d78();
}

// File 0x073d48, text +0x073bc8.
extern "C" void field_ro_find_link_at_073d48(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_073d64();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_073d78();
}
#endif
