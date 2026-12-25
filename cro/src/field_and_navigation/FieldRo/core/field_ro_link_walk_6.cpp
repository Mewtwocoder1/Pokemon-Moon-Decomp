#ifdef NON_MATCHING
// The surrounding routine has already checked the first link for null.
// Its two exits resume the original match and exhaustion paths.
namespace {
struct Link { unsigned key; const Link *next; };
}
__global_reg(3) unsigned key;
extern "C" {
void cro_target_FieldRo_resume_073bf8();
void cro_target_FieldRo_resume_073c0c();
}

// File 0x073bdc, text +0x073a5c.
extern "C" void field_ro_find_link_at_073bdc(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_073bf8();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_073c0c();
}
#endif
