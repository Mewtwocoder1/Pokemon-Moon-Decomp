#ifdef NON_MATCHING
// The surrounding code has selected a function table. Each callback
// describes the live argument words below the dispatch register and
// the result consumed by the caller. Further parameters are outside
// this partial view. Offsets identify the first matching call site.
#include <stdint.h>
typedef void (*Action1)(uintptr_t);
typedef void (*Action2)(uintptr_t, uintptr_t);
typedef void (*Action3)(uintptr_t, uintptr_t, uintptr_t);
typedef void (*Action4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
typedef uintptr_t (*Query1)(uintptr_t);
typedef uintptr_t (*Query2)(uintptr_t, uintptr_t);
typedef uintptr_t (*Query3)(uintptr_t, uintptr_t, uintptr_t);
typedef uintptr_t (*Query4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// File 0x0024f4, text +0x002374.
extern "C" void field_ro_table_call_at_0024f4(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[3](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x002c80, text +0x002b00.
extern "C" void field_ro_table_call_at_002c80(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[2](word_0, word_1));
}

// File 0x002cc0, text +0x002b40.
extern "C" void field_ro_table_call_at_002cc0(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[6](word_0));
}

// File 0x0045dc, text +0x00445c.
extern "C" void field_ro_table_call_at_0045dc(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[2](word_0));
}

// File 0x005fd8, text +0x005e58.
extern "C" void field_ro_table_call_at_005fd8(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[1](word_0);
    resume();
}

// File 0x006944, text +0x0067c4.
extern "C" void field_ro_table_call_at_006944(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[4](word_0, word_1, word_2);
    resume();
}

// File 0x00c1e8, text +0x00c068.
extern "C" void field_ro_table_call_at_00c1e8(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[13](word_0));
}

// File 0x00c7bc, text +0x00c63c.
extern "C" void field_ro_table_call_at_00c7bc(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[18](word_0, word_1, word_2);
    resume();
}

// File 0x00cdd4, text +0x00cc54.
extern "C" void field_ro_table_call_at_00cdd4(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[30](word_0, word_1);
    resume();
}

// File 0x00ce04, text +0x00cc84.
extern "C" void field_ro_table_call_at_00ce04(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[29](word_0, word_1);
    resume();
}

// File 0x00d214, text +0x00d094.
extern "C" void field_ro_table_call_at_00d214(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[12](word_0, word_1);
    resume();
}

// File 0x00d238, text +0x00d0b8.
extern "C" void field_ro_table_call_at_00d238(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[13](word_0, word_1);
    resume();
}

// File 0x00ec84, text +0x00eb04.
extern "C" void field_ro_table_call_at_00ec84(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[2](word_0);
    resume();
}

// File 0x00f6ac, text +0x00f52c.
extern "C" void field_ro_table_call_at_00f6ac(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[8](word_0));
}

// File 0x00f760, text +0x00f5e0.
extern "C" void field_ro_table_call_at_00f760(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[7](word_0, word_1);
    resume();
}

// File 0x0111a0, text +0x011020.
extern "C" void field_ro_table_call_at_0111a0(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[10](word_0));
}

// File 0x0111bc, text +0x01103c.
extern "C" void field_ro_table_call_at_0111bc(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[11](word_0, word_1);
    resume();
}

// File 0x011bf4, text +0x011a74.
extern "C" void field_ro_table_call_at_011bf4(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[5](word_0, word_1);
    resume();
}

// File 0x0151a8, text +0x015028.
extern "C" void field_ro_table_call_at_0151a8(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[4](word_0, word_1);
    resume();
}

// File 0x0176e8, text +0x017568.
extern "C" void field_ro_table_call_at_0176e8(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[6](word_0, word_1);
    resume();
}

// File 0x017f2c, text +0x017dac.
extern "C" void field_ro_table_call_at_017f2c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[9](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x017f48, text +0x017dc8.
extern "C" void field_ro_table_call_at_017f48(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[14](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x0183c4, text +0x018244.
extern "C" void field_ro_table_call_at_0183c4(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[17](word_0, word_1, word_2);
    resume();
}

// File 0x018a28, text +0x0188a8.
extern "C" void field_ro_table_call_at_018a28(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[4](word_0);
    resume();
}

// File 0x018d0c, text +0x018b8c.
extern "C" void field_ro_table_call_at_018d0c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[15](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x018d28, text +0x018ba8.
extern "C" void field_ro_table_call_at_018d28(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[16](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x019238, text +0x0190b8.
extern "C" void field_ro_table_call_at_019238(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[14](word_0));
}

// File 0x01bc10, text +0x01ba90.
extern "C" void field_ro_table_call_at_01bc10(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Query3 *table, void (*resume)(uintptr_t))
{
    resume(table[12](word_0, word_1, word_2));
}

// File 0x01c048, text +0x01bec8.
extern "C" void field_ro_table_call_at_01c048(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[22](word_0));
}

// File 0x01c060, text +0x01bee0.
extern "C" void field_ro_table_call_at_01c060(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[21](word_0, word_1);
    resume();
}

// File 0x01de08, text +0x01dc88.
extern "C" void field_ro_table_call_at_01de08(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[7](word_0));
}

// File 0x01e424, text +0x01e2a4.
extern "C" void field_ro_table_call_at_01e424(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Query4 *table, void (*resume)(uintptr_t))
{
    resume(table[6](word_0, word_1, word_2, word_3));
}

// File 0x021c2c, text +0x021aac.
extern "C" void field_ro_table_call_at_021c2c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[6](word_0, word_1, word_2);
    resume();
}

// File 0x022c3c, text +0x022abc.
extern "C" void field_ro_table_call_at_022c3c(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[5](word_0));
}

// File 0x023a2c, text +0x0238ac.
extern "C" void field_ro_table_call_at_023a2c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[7](word_0, word_1, word_2);
    resume();
}

// File 0x0268b4, text +0x026734.
extern "C" void field_ro_table_call_at_0268b4(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[3](word_0);
    resume();
}

// File 0x0278c0, text +0x027740.
extern "C" void field_ro_table_call_at_0278c0(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[2](word_0, word_1);
    resume();
}

// File 0x02a9e8, text +0x02a868.
extern "C" void field_ro_table_call_at_02a9e8(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[12](word_0);
    resume();
}

// File 0x02b238, text +0x02b0b8.
extern "C" void field_ro_table_call_at_02b238(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[3](word_0, word_1));
}

// File 0x02c11c, text +0x02bf9c.
extern "C" void field_ro_table_call_at_02c11c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[11](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x02d7e4, text +0x02d664.
extern "C" void field_ro_table_call_at_02d7e4(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[17](word_0);
    resume();
}

// File 0x02da28, text +0x02d8a8.
extern "C" void field_ro_table_call_at_02da28(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[1](word_0, word_1);
    resume();
}

// File 0x02fa9c, text +0x02f91c.
extern "C" void field_ro_table_call_at_02fa9c(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[8](word_0, word_1));
}

// File 0x02faf8, text +0x02f978.
extern "C" void field_ro_table_call_at_02faf8(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[11](word_0);
    resume();
}

// File 0x032e60, text +0x032ce0.
extern "C" void field_ro_table_call_at_032e60(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[12](word_0));
}

// File 0x03333c, text +0x0331bc.
extern "C" void field_ro_table_call_at_03333c(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[12](word_0, word_1));
}

// File 0x03e030, text +0x03deb0.
extern "C" void field_ro_table_call_at_03e030(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[5](word_0);
    resume();
}

// File 0x041b3c, text +0x0419bc.
extern "C" void field_ro_table_call_at_041b3c(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[6](word_0);
    resume();
}

// File 0x043600, text +0x043480.
extern "C" void field_ro_table_call_at_043600(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[15](word_0));
}

// File 0x04c3a8, text +0x04c228.
extern "C" void field_ro_table_call_at_04c3a8(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[10](word_0, word_1, word_2);
    resume();
}

// File 0x04e90c, text +0x04e78c.
extern "C" void field_ro_table_call_at_04e90c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[13](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x04f6d4, text +0x04f554.
extern "C" void field_ro_table_call_at_04f6d4(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Query4 *table, void (*resume)(uintptr_t))
{
    resume(table[11](word_0, word_1, word_2, word_3));
}

// File 0x04f704, text +0x04f584.
extern "C" void field_ro_table_call_at_04f704(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[12](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x05342c, text +0x0532ac.
extern "C" void field_ro_table_call_at_05342c(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[15](word_0, word_1);
    resume();
}

// File 0x0544e8, text +0x054368.
extern "C" void field_ro_table_call_at_0544e8(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[3](word_0));
}

// File 0x054528, text +0x0543a8.
extern "C" void field_ro_table_call_at_054528(uintptr_t word_0, Action1 *table, void (*resume)())
{
    table[8](word_0);
    resume();
}

// File 0x05886c, text +0x0586ec.
extern "C" void field_ro_table_call_at_05886c(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[9](word_0));
}

// File 0x061c34, text +0x061ab4.
extern "C" void field_ro_table_call_at_061c34(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Query3 *table, void (*resume)(uintptr_t))
{
    resume(table[9](word_0, word_1, word_2));
}

// File 0x061c48, text +0x061ac8.
extern "C" void field_ro_table_call_at_061c48(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[11](word_0));
}

// File 0x069fd8, text +0x069e58.
extern "C" void field_ro_table_call_at_069fd8(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[20](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x06a06c, text +0x069eec.
extern "C" void field_ro_table_call_at_06a06c(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[19](word_0, word_1, word_2);
    resume();
}

// File 0x06bb20, text +0x06b9a0.
extern "C" void field_ro_table_call_at_06bb20(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[9](word_0, word_1);
    resume();
}

// File 0x075050, text +0x074ed0.
extern "C" void field_ro_table_call_at_075050(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[4](word_0, word_1));
}

// File 0x0795d0, text +0x079450.
extern "C" void field_ro_table_call_at_0795d0(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[8](word_0, word_1);
    resume();
}

// File 0x080010, text +0x07fe90.
extern "C" void field_ro_table_call_at_080010(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[7](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x087588, text +0x087408.
extern "C" void field_ro_table_call_at_087588(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[10](word_0, word_1);
    resume();
}

// File 0x088720, text +0x0885a0.
extern "C" void field_ro_table_call_at_088720(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[15](word_0, word_1));
}

// File 0x088804, text +0x088684.
extern "C" void field_ro_table_call_at_088804(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[16](word_0, word_1));
}

// File 0x088978, text +0x0887f8.
extern "C" void field_ro_table_call_at_088978(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Query4 *table, void (*resume)(uintptr_t))
{
    resume(table[13](word_0, word_1, word_2, word_3));
}

// File 0x088c98, text +0x088b18.
extern "C" void field_ro_table_call_at_088c98(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, uintptr_t word_3, Action4 *table, void (*resume)())
{
    table[17](word_0, word_1, word_2, word_3);
    resume();
}

// File 0x088d90, text +0x088c10.
extern "C" void field_ro_table_call_at_088d90(uintptr_t word_0, uintptr_t word_1, Action2 *table, void (*resume)())
{
    table[18](word_0, word_1);
    resume();
}

// File 0x0890a8, text +0x088f28.
extern "C" void field_ro_table_call_at_0890a8(uintptr_t word_0, uintptr_t word_1, Query2 *table, void (*resume)(uintptr_t))
{
    resume(table[19](word_0, word_1));
}

// File 0x08c8b0, text +0x08c730.
extern "C" void field_ro_table_call_at_08c8b0(uintptr_t word_0, Query1 *table, void (*resume)(uintptr_t))
{
    resume(table[21](word_0));
}

// File 0x08ca94, text +0x08c914.
extern "C" void field_ro_table_call_at_08ca94(uintptr_t word_0, uintptr_t word_1, uintptr_t word_2, Action3 *table, void (*resume)())
{
    table[20](word_0, word_1, word_2);
    resume();
}
#endif
