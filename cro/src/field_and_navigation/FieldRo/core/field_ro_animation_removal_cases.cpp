#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Registration { void *methods; void *owner; };
}
extern "C" {
void cro_target_FieldRo_remove_001984(void *,Registration *,unsigned);
void cro_target_FieldRo_cleanup_06029c();
void cro_target_FieldRo_cleanup_060c30();
}
// The original unregister case keeps the registration in r4 and the
// animation owner in r5. The shared cleanup continues in the parent frame.
__global_reg(1) Registration *registration;
__global_reg(2) void *animation_owner;


// File 0x05ffc4, text +0x05fe44.
extern "C" void field_ro_animation_remove_case_05ffc4()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,9);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x05ffe0, text +0x05fe60.
extern "C" void field_ro_animation_remove_case_05ffe0()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,10);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x05fffc, text +0x05fe7c.
extern "C" void field_ro_animation_remove_case_05fffc()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,11);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060018, text +0x05fe98.
extern "C" void field_ro_animation_remove_case_060018()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,18);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060034, text +0x05feb4.
extern "C" void field_ro_animation_remove_case_060034()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,19);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060050, text +0x05fed0.
extern "C" void field_ro_animation_remove_case_060050()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,20);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x06006c, text +0x05feec.
extern "C" void field_ro_animation_remove_case_06006c()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,28);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060088, text +0x05ff08.
extern "C" void field_ro_animation_remove_case_060088()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,29);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0600a4, text +0x05ff24.
extern "C" void field_ro_animation_remove_case_0600a4()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,30);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0600c0, text +0x05ff40.
extern "C" void field_ro_animation_remove_case_0600c0()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,31);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0600dc, text +0x05ff5c.
extern "C" void field_ro_animation_remove_case_0600dc()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,32);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0600f8, text +0x05ff78.
extern "C" void field_ro_animation_remove_case_0600f8()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,33);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060114, text +0x05ff94.
extern "C" void field_ro_animation_remove_case_060114()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,35);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060130, text +0x05ffb0.
extern "C" void field_ro_animation_remove_case_060130()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,36);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,37);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,38);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,39);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x06017c, text +0x05fffc.
extern "C" void field_ro_animation_remove_case_06017c()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,40);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,41);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,42);
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,43);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0601c8, text +0x060048.
extern "C" void field_ro_animation_remove_case_0601c8()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,44);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x0601e4, text +0x060064.
extern "C" void field_ro_animation_remove_case_0601e4()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,45);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060200, text +0x060080.
extern "C" void field_ro_animation_remove_case_060200()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,46);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x06021c, text +0x06009c.
extern "C" void field_ro_animation_remove_case_06021c()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,47);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060238, text +0x0600b8.
extern "C" void field_ro_animation_remove_case_060238()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,48);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060254, text +0x0600d4.
extern "C" void field_ro_animation_remove_case_060254()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,49);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x060270, text +0x0600f0.
extern "C" void field_ro_animation_remove_case_060270()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,50);
    __nop();
    __nop();
    cro_target_FieldRo_cleanup_06029c();
}

// File 0x06028c, text +0x06010c.
extern "C" void field_ro_animation_remove_case_06028c()
{
    cro_target_FieldRo_remove_001984(field<void *>(animation_owner,376),registration,51);
}

// File 0x0604c0, text +0x060340.
extern "C" void field_ro_animation_register_finish_0604c0()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x06050c, text +0x06038c.
extern "C" void field_ro_animation_register_finish_06050c()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060558, text +0x0603d8.
extern "C" void field_ro_animation_register_finish_060558()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x0605a4, text +0x060424.
extern "C" void field_ro_animation_register_finish_0605a4()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x0605f0, text +0x060470.
extern "C" void field_ro_animation_register_finish_0605f0()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x06063c, text +0x0604bc.
extern "C" void field_ro_animation_register_finish_06063c()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060688, text +0x060508.
extern "C" void field_ro_animation_register_finish_060688()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x0606d4, text +0x060554.
extern "C" void field_ro_animation_register_finish_0606d4()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060720, text +0x0605a0.
extern "C" void field_ro_animation_register_finish_060720()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x06076c, text +0x0605ec.
extern "C" void field_ro_animation_register_finish_06076c()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x0607b8, text +0x060638.
extern "C" void field_ro_animation_register_finish_0607b8()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060804, text +0x060684.
extern "C" void field_ro_animation_register_finish_060804()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060850, text +0x0606d0.
extern "C" void field_ro_animation_register_finish_060850()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060914, text +0x060794.
extern "C" void field_ro_animation_register_finish_060914()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x0609d8, text +0x060858.
extern "C" void field_ro_animation_register_finish_0609d8()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060a24, text +0x0608a4.
extern "C" void field_ro_animation_register_finish_060a24()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060a70, text +0x0608f0.
extern "C" void field_ro_animation_register_finish_060a70()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060abc, text +0x06093c.
extern "C" void field_ro_animation_register_finish_060abc()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060b08, text +0x060988.
extern "C" void field_ro_animation_register_finish_060b08()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060b54, text +0x0609d4.
extern "C" void field_ro_animation_register_finish_060b54()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060ba0, text +0x060a20.
extern "C" void field_ro_animation_register_finish_060ba0()
{
    cro_target_FieldRo_cleanup_060c30();
}

// File 0x060bec, text +0x060a6c.
extern "C" void field_ro_animation_register_finish_060bec()
{
    cro_target_FieldRo_cleanup_060c30();
}
#endif
