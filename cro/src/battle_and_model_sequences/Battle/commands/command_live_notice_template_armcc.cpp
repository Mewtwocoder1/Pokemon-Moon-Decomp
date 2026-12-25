#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned char cro_address_Battle_005c00[]; typedef unsigned long long NoticeWords __attribute__((aligned(4)));
__global_reg(5) const unsigned char *templates;

// CRO file offset 0x5ad0.
extern "C" void battle_command_live_notice_template_templates()
{
    templates=cro_address_Battle_005c00;
}

// CRO file offset 0x5bec.
extern "C" NoticeWords battle_command_live_notice_template_notice()
{
    return field<NoticeWords>(templates,40);
}
