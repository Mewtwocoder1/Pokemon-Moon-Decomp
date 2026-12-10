#include <stddef.h>
#include <stdint.h>

namespace {

constexpr uint32_t import_patches_start = 0x107138;
constexpr uint32_t import_strings_start = 0x111758;

constexpr uint32_t patch_offset(uint32_t index)
{
    return import_patches_start + index * 12;
}

constexpr uint32_t segment_tag(uint32_t segment, uint32_t displacement)
{
    return (displacement << 4) | segment;
}

struct NamedImport {
    uint32_t name_offset;
    uint32_t patch_offset;
};

struct AnonymousImport {
    uint32_t export_tag;
    uint32_t patch_offset;
};

struct ImportStrings {
    char bag[sizeof("Bag")];
    char waza_oshie[sizeof("WazaOshie")];
    char background[sizeof("Background")];
    char object[sizeof("Object")];
    char sequence_player[sizeof("SequencePlayer")];
    char seq_editor[sizeof("SeqEditor")];
#define BATTLE_NAMED_IMPORT(index, name, patch) char name_##index[sizeof(name)];
#include "battle_named_imports.hpp"
#undef BATTLE_NAMED_IMPORT
};

struct BattleImportRecords {
    NamedImport named[879];
    AnonymousImport anonymous[174];
    ImportStrings strings;
};

static_assert(offsetof(BattleImportRecords, anonymous) == 0x1b78, "Battle anonymous imports");
static_assert(offsetof(BattleImportRecords, strings) == 0x20e8, "Battle import strings");
static_assert(sizeof(ImportStrings) == 0xbf14, "Battle import string extent");
static_assert(sizeof(BattleImportRecords) == 0xdffc, "Battle import record extent");

}

// CRO file offsets 0x10f670–0x11d66b.
extern "C" __attribute__((section(".rodata.battle_import_records")))
const BattleImportRecords battle_import_records = {
    {
#define BATTLE_NAMED_IMPORT(index, name, patch) \
        {import_strings_start + offsetof(ImportStrings, name_##index), patch_offset(patch)},
#include "battle_named_imports.hpp"
#undef BATTLE_NAMED_IMPORT
    },
    {
        // Bag
        {segment_tag(0, 0x671c), patch_offset(933)},
        {segment_tag(0, 0x6734), patch_offset(934)},
        {segment_tag(0, 0xb634), patch_offset(935)},
        {segment_tag(0, 0xe418), patch_offset(936)},
        {segment_tag(0, 0x11758), patch_offset(937)},
        {segment_tag(0, 0x13918), patch_offset(938)},
        // WazaOshie
        {segment_tag(0, 0xb64), patch_offset(1099)},
        {segment_tag(0, 0x101c), patch_offset(1100)},
        // Background
        {segment_tag(0, 0x728), patch_offset(1101)},
        {segment_tag(0, 0x1008), patch_offset(1102)},
        {segment_tag(0, 0xb08), patch_offset(1103)},
        {segment_tag(0, 0xbb4), patch_offset(1104)},
        {segment_tag(0, 0xe1c), patch_offset(1105)},
        {segment_tag(0, 0xe90), patch_offset(1106)},
        {segment_tag(1, 0x98), patch_offset(1107)},
        {segment_tag(1, 0x94), patch_offset(1109)},
        {segment_tag(0, 0xed8), patch_offset(1111)},
        {segment_tag(0, 0x1660), patch_offset(1112)},
        {segment_tag(0, 0x12b4), patch_offset(1113)},
        {segment_tag(0, 0x1314), patch_offset(1114)},
        {segment_tag(0, 0x1948), patch_offset(1115)},
        {segment_tag(0, 0x1c1c), patch_offset(1116)},
        {segment_tag(0, 0x1c2c), patch_offset(1117)},
        {segment_tag(0, 0x1e9c), patch_offset(1118)},
        {segment_tag(0, 0x1f9c), patch_offset(1119)},
        {segment_tag(0, 0x209c), patch_offset(1120)},
        {segment_tag(0, 0x2324), patch_offset(1121)},
        {segment_tag(0, 0x246c), patch_offset(1122)},
        {segment_tag(0, 0x24d0), patch_offset(1123)},
        // Object
        {segment_tag(0, 0x6714), patch_offset(1799)},
        {segment_tag(0, 0x6824), patch_offset(1800)},
        {segment_tag(0, 0x86c), patch_offset(1801)},
        {segment_tag(0, 0x930), patch_offset(1802)},
        {segment_tag(0, 0xa18), patch_offset(1803)},
        {segment_tag(0, 0xa54), patch_offset(1804)},
        {segment_tag(0, 0xa94), patch_offset(1805)},
        {segment_tag(0, 0xbf4), patch_offset(1806)},
        {segment_tag(0, 0xbfc), patch_offset(1807)},
        {segment_tag(0, 0xd60), patch_offset(1808)},
        {segment_tag(0, 0xdc4), patch_offset(1809)},
        {segment_tag(0, 0xf04), patch_offset(1810)},
        {segment_tag(0, 0xf10), patch_offset(1811)},
        {segment_tag(0, 0xfe4), patch_offset(1812)},
        {segment_tag(0, 0xfec), patch_offset(1813)},
        {segment_tag(0, 0x1050), patch_offset(1814)},
        {segment_tag(0, 0x10a0), patch_offset(1815)},
        {segment_tag(0, 0x10c0), patch_offset(1816)},
        {segment_tag(0, 0x10d8), patch_offset(1817)},
        {segment_tag(0, 0x10f0), patch_offset(1818)},
        {segment_tag(0, 0x1104), patch_offset(1819)},
        {segment_tag(0, 0x1114), patch_offset(1820)},
        {segment_tag(0, 0x111c), patch_offset(1821)},
        {segment_tag(0, 0x1120), patch_offset(1822)},
        {segment_tag(0, 0x1170), patch_offset(1823)},
        {segment_tag(0, 0x11ec), patch_offset(1824)},
        {segment_tag(0, 0x11f8), patch_offset(1825)},
        {segment_tag(0, 0x125c), patch_offset(1826)},
        {segment_tag(0, 0x12a4), patch_offset(1827)},
        {segment_tag(0, 0x12d8), patch_offset(1829)},
        {segment_tag(0, 0x79b8), patch_offset(1830)},
        {segment_tag(0, 0x1324), patch_offset(1831)},
        {segment_tag(0, 0x1358), patch_offset(1832)},
        {segment_tag(0, 0x1598), patch_offset(1834)},
        {segment_tag(0, 0x1600), patch_offset(1835)},
        {segment_tag(0, 0x16cc), patch_offset(1836)},
        {segment_tag(0, 0x1758), patch_offset(1837)},
        {segment_tag(0, 0x17e0), patch_offset(1838)},
        {segment_tag(0, 0x18f4), patch_offset(1839)},
        {segment_tag(0, 0x76f8), patch_offset(1840)},
        {segment_tag(0, 0x1a18), patch_offset(1841)},
        {segment_tag(0, 0x1b20), patch_offset(1842)},
        {segment_tag(0, 0x7978), patch_offset(1843)},
        {segment_tag(0, 0x1b6c), patch_offset(1844)},
        {segment_tag(0, 0x2718), patch_offset(1845)},
        {segment_tag(0, 0x27d4), patch_offset(1846)},
        {segment_tag(0, 0x2958), patch_offset(1847)},
        {segment_tag(0, 0x75a8), patch_offset(1848)},
        {segment_tag(0, 0x29c8), patch_offset(1849)},
        {segment_tag(0, 0x2a08), patch_offset(1850)},
        {segment_tag(0, 0x2d20), patch_offset(1852)},
        {segment_tag(0, 0x2e8c), patch_offset(1854)},
        {segment_tag(0, 0x2e94), patch_offset(1855)},
        {segment_tag(0, 0x2f3c), patch_offset(1857)},
        {segment_tag(0, 0x2f48), patch_offset(1858)},
        {segment_tag(0, 0x744c), patch_offset(1859)},
        {segment_tag(0, 0x2f94), patch_offset(1860)},
        {segment_tag(0, 0x30d0), patch_offset(1861)},
        {segment_tag(0, 0x3154), patch_offset(1862)},
        {segment_tag(0, 0x3188), patch_offset(1863)},
        {segment_tag(0, 0x32e8), patch_offset(1864)},
        {segment_tag(0, 0x3348), patch_offset(1865)},
        {segment_tag(0, 0x34c4), patch_offset(1866)},
        {segment_tag(0, 0x351c), patch_offset(1867)},
        {segment_tag(0, 0x3574), patch_offset(1868)},
        {segment_tag(0, 0x35cc), patch_offset(1869)},
        {segment_tag(0, 0x3618), patch_offset(1871)},
        {segment_tag(0, 0x37b0), patch_offset(1873)},
        {segment_tag(0, 0x37b4), patch_offset(1875)},
        {segment_tag(0, 0x37c8), patch_offset(1876)},
        {segment_tag(0, 0x37ec), patch_offset(1877)},
        {segment_tag(0, 0x38a4), patch_offset(1878)},
        {segment_tag(0, 0x75d4), patch_offset(1879)},
        {segment_tag(0, 0x75ac), patch_offset(1880)},
        {segment_tag(0, 0x4120), patch_offset(1881)},
        {segment_tag(0, 0x41e0), patch_offset(1882)},
        {segment_tag(0, 0x47d0), patch_offset(1883)},
        {segment_tag(0, 0x4820), patch_offset(1884)},
        {segment_tag(0, 0x48d4), patch_offset(1885)},
        {segment_tag(0, 0x48f4), patch_offset(1886)},
        {segment_tag(0, 0x496c), patch_offset(1887)},
        {segment_tag(0, 0x4970), patch_offset(1888)},
        {segment_tag(0, 0x4a68), patch_offset(1889)},
        {segment_tag(0, 0x4b20), patch_offset(1890)},
        {segment_tag(0, 0x4b44), patch_offset(1891)},
        {segment_tag(0, 0x4c64), patch_offset(1892)},
        {segment_tag(0, 0x4d14), patch_offset(1893)},
        {segment_tag(0, 0x4d4c), patch_offset(1894)},
        {segment_tag(0, 0x6dcc), patch_offset(1895)},
        {segment_tag(0, 0x3e00), patch_offset(1896)},
        {segment_tag(0, 0x3e38), patch_offset(1897)},
        {segment_tag(0, 0x3fcc), patch_offset(1898)},
        {segment_tag(0, 0x7080), patch_offset(1899)},
        {segment_tag(0, 0x5488), patch_offset(1900)},
        {segment_tag(0, 0x8420), patch_offset(1901)},
        {segment_tag(0, 0x8488), patch_offset(1902)},
        {segment_tag(0, 0x8490), patch_offset(1903)},
        {segment_tag(0, 0x85d8), patch_offset(1904)},
        {segment_tag(0, 0x88bc), patch_offset(1905)},
        {segment_tag(0, 0x8c44), patch_offset(1906)},
        {segment_tag(0, 0x8ddc), patch_offset(1907)},
        {segment_tag(0, 0x8e20), patch_offset(1908)},
        {segment_tag(0, 0x8f90), patch_offset(1909)},
        {segment_tag(0, 0x8fec), patch_offset(1910)},
        {segment_tag(0, 0x9134), patch_offset(1911)},
        {segment_tag(0, 0x92a8), patch_offset(1912)},
        {segment_tag(0, 0x9304), patch_offset(1913)},
        {segment_tag(0, 0x9360), patch_offset(1914)},
        {segment_tag(0, 0x9404), patch_offset(1915)},
        {segment_tag(0, 0x9534), patch_offset(1916)},
        {segment_tag(0, 0x9718), patch_offset(1917)},
        {segment_tag(0, 0x99fc), patch_offset(1918)},
        {segment_tag(0, 0x9b84), patch_offset(1919)},
        {segment_tag(0, 0x9a64), patch_offset(1920)},
        {segment_tag(0, 0x9d04), patch_offset(1921)},
        {segment_tag(0, 0xa0bc), patch_offset(1922)},
        {segment_tag(0, 0xa114), patch_offset(1923)},
        {segment_tag(0, 0xa1cc), patch_offset(1924)},
        {segment_tag(0, 0xa37c), patch_offset(1925)},
        {segment_tag(0, 0xa4e8), patch_offset(1926)},
        {segment_tag(0, 0xa7f4), patch_offset(1927)},
        {segment_tag(0, 0xa944), patch_offset(1928)},
        {segment_tag(0, 0xaa28), patch_offset(1933)},
        {segment_tag(0, 0xab10), patch_offset(1938)},
        {segment_tag(0, 0xabe4), patch_offset(1943)},
        {segment_tag(0, 0xacb0), patch_offset(1948)},
        {segment_tag(0, 0x79c0), patch_offset(1952)},
        {segment_tag(0, 0x79bc), patch_offset(1953)},
        {segment_tag(1, 0xb0), patch_offset(2334)},
        {segment_tag(1, 0xbc), patch_offset(2335)},
        {segment_tag(1, 0xc8), patch_offset(2336)},
        {segment_tag(1, 0xe8), patch_offset(2337)},
        {segment_tag(1, 0x120), patch_offset(2338)},
        // SequencePlayer
        {segment_tag(0, 0xe9c8), patch_offset(1954)},
        // SeqEditor
        {segment_tag(0, 0x50), patch_offset(1955)},
        {segment_tag(0, 0x74), patch_offset(1956)},
        {segment_tag(0, 0x174), patch_offset(1957)},
        {segment_tag(0, 0x1a0), patch_offset(1958)},
        {segment_tag(0, 0x1dc), patch_offset(1959)},
        {segment_tag(0, 0x210), patch_offset(1960)},
        {segment_tag(0, 0x230), patch_offset(1961)},
        {segment_tag(0, 0x6fc), patch_offset(1962)},
        {segment_tag(0, 0x748), patch_offset(1963)},
        {segment_tag(0, 0x7d0), patch_offset(1964)},
        {segment_tag(0, 0x8d4), patch_offset(1965)},
    },
    {
        "Bag",
        "WazaOshie",
        "Background",
        "Object",
        "SequencePlayer",
        "SeqEditor",
#define BATTLE_NAMED_IMPORT(index, name, patch) name,
#include "battle_named_imports.hpp"
#undef BATTLE_NAMED_IMPORT
    },
};
