#ifdef NON_MATCHING
// The surrounding routine has already checked the first link for null.
// Its two exits resume the original match and exhaustion paths.
namespace {
struct Link { unsigned key; const Link *next; };
}
__global_reg(1) unsigned key;
extern "C" {
void cro_target_FieldRo_resume_002750();
void cro_target_FieldRo_resume_0029c0();
void cro_target_FieldRo_resume_002a58();
void cro_target_FieldRo_resume_002aa0();
void cro_target_FieldRo_resume_002b30();
void cro_target_FieldRo_resume_002c2c();
void cro_target_FieldRo_resume_00459c();
void cro_target_FieldRo_resume_004868();
void cro_target_FieldRo_resume_05150c();
void cro_target_FieldRo_resume_051520();
void cro_target_FieldRo_resume_051598();
void cro_target_FieldRo_resume_0515ac();
void cro_target_FieldRo_resume_051600();
void cro_target_FieldRo_resume_051614();
void cro_target_FieldRo_resume_06fcfc();
void cro_target_FieldRo_resume_06fe24();
void cro_target_FieldRo_resume_0846d0();
void cro_target_FieldRo_resume_08475c();
}

// File 0x002734, text +0x0025b4.
extern "C" void field_ro_find_link_at_002734(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_002750();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_0029c0();
}

// File 0x002a3c, text +0x0028bc.
extern "C" void field_ro_find_link_at_002a3c(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_002a58();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_002aa0();
}

// File 0x002b14, text +0x002994.
extern "C" void field_ro_find_link_at_002b14(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_002b30();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_002c2c();
}

// File 0x004580, text +0x004400.
extern "C" void field_ro_find_link_at_004580(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_00459c();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_004868();
}

// File 0x0514f0, text +0x051370.
extern "C" void field_ro_find_link_at_0514f0(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_05150c();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_051520();
}

// File 0x05157c, text +0x0513fc.
extern "C" void field_ro_find_link_at_05157c(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_051598();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_0515ac();
}

// File 0x0515e4, text +0x051464.
extern "C" void field_ro_find_link_at_0515e4(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_051600();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_051614();
}

// File 0x06fce0, text +0x06fb60.
extern "C" void field_ro_find_link_at_06fce0(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_06fcfc();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_06fe24();
}

// File 0x0846b4, text +0x084534.
extern "C" void field_ro_find_link_at_0846b4(const Link *node)
{
    do {
        if (key == node->key)
            return cro_target_FieldRo_resume_0846d0();
        node = node->next;
    } while (node);
    return cro_target_FieldRo_resume_08475c();
}
#endif
