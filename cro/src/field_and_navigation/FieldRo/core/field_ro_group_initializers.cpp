#ifdef NON_MATCHING
// Guarded source for the verified instruction windows in the layout manifest.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct MemberDirectory {
    unsigned reserved_0[46];
    void *members_a[32];
    void *members_b[24];
    void *members_c[32];
    void *reserved_536;
    void *members_d[16];
    void *members_e[24];
    void *members_f[24];
    void *reserved_796;
    void *members_g[16];
    void *members_h[16];
    void *reserved_928;
    void *members_i[16];
    void *members_j[16];
    void *members_k[16];
    unsigned reserved_1124[4];
    void *reserved_1140[13];
    void *members_l[10];
    void *members_m[10];
    void *members_n[10];
    void *members_o[10];
};
}

extern "C" {
extern uint8_t cro_address_FieldRo_029e68[];
extern uint8_t cro_address_FieldRo_029e6c[];
void *cro_target_FieldRo_constructarray_00018c(void *, void *, unsigned, unsigned);
}

// File 0x029bac, text +0x029a2c.
extern "C" MemberDirectory *field_ro_initialize_member_directory(MemberDirectory *directory)
{
    field<unsigned>(directory, 0) = 0;
    field<unsigned>(directory, 4) = 0;
    field<unsigned>(directory, 8) = 0;
    field<unsigned>(directory, 12) = 0;
    field<unsigned>(directory, 16) = 0;
    field<unsigned>(directory, 20) = 0;
    field<unsigned>(directory, 24) = 0;
    field<unsigned>(directory, 48) = 0;
    field<unsigned>(directory, 52) = 0;
    field<unsigned>(directory, 56) = 0;
    field<unsigned>(directory, 60) = 0;
    field<unsigned>(directory, 64) = 0;
    field<unsigned>(directory, 68) = 0;
    field<unsigned>(directory, 72) = 0;
    __schedule_barrier();
    field<unsigned>(directory, 76) = 0;
    field<unsigned>(directory, 80) = 0;
    field<unsigned>(directory, 84) = 0;
    field<void *>(directory, 92) = cro_address_FieldRo_029e68;
    field<unsigned>(directory, 88) = 0;
    field<unsigned>(directory, 104) = 0;
    directory = reinterpret_cast<MemberDirectory *>(static_cast<uint8_t *>(cro_target_FieldRo_constructarray_00018c(reinterpret_cast<uint8_t *>(directory)+108, cro_address_FieldRo_029e6c, 4, 16))-108);
    field<unsigned>(directory, 172) = 0;
    field<unsigned>(directory, 176) = 0;
    field<unsigned>(directory, 180) = 0;
    unsigned i;
    for (i = 0; i < 32; ++i)
        directory->members_a[i] = 0;
    for (i = 0; i < 24; ++i)
        directory->members_b[i] = 0;
    for (i = 0; i < 32; ++i)
        directory->members_c[i] = 0;
    field<unsigned>(directory, 536) = 0;
    for (i = 0; i < 16; ++i)
        directory->members_d[i] = 0;
    for (i = 0; i < 24; ++i)
        directory->members_f[i] = 0;
    field<unsigned>(directory, 796) = 0;
    for (i = 0; i < 24; ++i)
        directory->members_e[i] = 0;
    for (i = 0; i < 16; ++i)
        directory->members_g[i] = 0;
    for (i = 0; i < 16; ++i)
        directory->members_h[i] = 0;
    directory->reserved_928 = 0;
    for (i = 0; i < 16; ++i) {
        directory->members_i[i] = 0;
        directory->members_j[i] = 0;
    }
    for (i = 0; i < 16; ++i)
        directory->members_k[i] = 0;
    field<unsigned>(directory, 1140) = 0;
    field<unsigned>(directory, 1144) = 0;
    field<unsigned>(directory, 1148) = 0;
    field<unsigned>(directory, 1152) = 0;
    field<unsigned>(directory, 1156) = 0;
    field<unsigned>(directory, 1160) = 0;
    field<unsigned>(directory, 1164) = 0;
    field<unsigned>(directory, 1168) = 0;
    field<unsigned>(directory, 1172) = 0;
    field<unsigned>(directory, 1176) = 0;
    field<unsigned>(directory, 1180) = 0;
    field<unsigned>(directory, 1184) = 0;
    field<unsigned>(directory, 1188) = 0;
    for (i = 0; i < 10; ++i) {
        directory->members_l[i] = 0;
        directory->members_o[i] = 0;
    }
    for (i = 0; i < 10; ++i) {
        directory->members_m[i] = 0;
        directory->members_n[i] = 0;
    }
    return directory;
}
#endif
