#include <stdint.h>

struct NamedImport {
    uint32_t name_offset;
    uint32_t first_patch;
};

struct AnonymousImport {
    uint32_t export_tag;
    uint32_t first_patch;
};

struct ImportRecords {
    NamedImport named[461];
    AnonymousImport anonymous[17];
    char strings_0[4861];
    char strings_1[6520];
    char strings_2[5162];
    char strings_3[5633];
    char strings_4[3377];
};

#define PATCH_OFFSET(index) (0x35098 + (index) * 12)
#define NAME_OFFSET(offset) (0x399a8 + (offset))

// Zukan file offset 0x038ab8.
extern "C" __attribute__((section(".rodata.zukan_import_records")))
const ImportRecords zukan_import_records = {
    {
        { NAME_OFFSET(0x16), PATCH_OFFSET(0) },
        { NAME_OFFSET(0x26), PATCH_OFFSET(1) },
        { NAME_OFFSET(0x35), PATCH_OFFSET(2) },
        { NAME_OFFSET(0x45), PATCH_OFFSET(3) },
        { NAME_OFFSET(0x55), PATCH_OFFSET(4) },
        { NAME_OFFSET(0x66), PATCH_OFFSET(5) },
        { NAME_OFFSET(0x87), PATCH_OFFSET(6) },
        { NAME_OFFSET(0x9a), PATCH_OFFSET(7) },
        { NAME_OFFSET(0xae), PATCH_OFFSET(8) },
        { NAME_OFFSET(0xc2), PATCH_OFFSET(9) },
        { NAME_OFFSET(0xd5), PATCH_OFFSET(12) },
        { NAME_OFFSET(0xdc), PATCH_OFFSET(13) },
        { NAME_OFFSET(0xe3), PATCH_OFFSET(14) },
        { NAME_OFFSET(0x145), PATCH_OFFSET(56) },
        { NAME_OFFSET(0x1b9), PATCH_OFFSET(98) },
        { NAME_OFFSET(0x23c), PATCH_OFFSET(140) },
        { NAME_OFFSET(0x282), PATCH_OFFSET(182) },
        { NAME_OFFSET(0x2d7), PATCH_OFFSET(224) },
        { NAME_OFFSET(0x335), PATCH_OFFSET(266) },
        { NAME_OFFSET(0x353), PATCH_OFFSET(267) },
        { NAME_OFFSET(0x38b), PATCH_OFFSET(268) },
        { NAME_OFFSET(0x3bc), PATCH_OFFSET(269) },
        { NAME_OFFSET(0x3d3), PATCH_OFFSET(270) },
        { NAME_OFFSET(0x3fc), PATCH_OFFSET(271) },
        { NAME_OFFSET(0x41f), PATCH_OFFSET(272) },
        { NAME_OFFSET(0x442), PATCH_OFFSET(273) },
        { NAME_OFFSET(0x458), PATCH_OFFSET(274) },
        { NAME_OFFSET(0x46e), PATCH_OFFSET(275) },
        { NAME_OFFSET(0x49e), PATCH_OFFSET(276) },
        { NAME_OFFSET(0x4cd), PATCH_OFFSET(277) },
        { NAME_OFFSET(0x4ef), PATCH_OFFSET(278) },
        { NAME_OFFSET(0x511), PATCH_OFFSET(279) },
        { NAME_OFFSET(0x529), PATCH_OFFSET(280) },
        { NAME_OFFSET(0x54a), PATCH_OFFSET(282) },
        { NAME_OFFSET(0x57f), PATCH_OFFSET(283) },
        { NAME_OFFSET(0x5ac), PATCH_OFFSET(285) },
        { NAME_OFFSET(0x5d7), PATCH_OFFSET(286) },
        { NAME_OFFSET(0x5f2), PATCH_OFFSET(287) },
        { NAME_OFFSET(0x61e), PATCH_OFFSET(288) },
        { NAME_OFFSET(0x642), PATCH_OFFSET(289) },
        { NAME_OFFSET(0x65a), PATCH_OFFSET(290) },
        { NAME_OFFSET(0x686), PATCH_OFFSET(291) },
        { NAME_OFFSET(0x6c8), PATCH_OFFSET(292) },
        { NAME_OFFSET(0x6f5), PATCH_OFFSET(306) },
        { NAME_OFFSET(0x74b), PATCH_OFFSET(307) },
        { NAME_OFFSET(0x7b0), PATCH_OFFSET(308) },
        { NAME_OFFSET(0x7e0), PATCH_OFFSET(309) },
        { NAME_OFFSET(0x811), PATCH_OFFSET(310) },
        { NAME_OFFSET(0x849), PATCH_OFFSET(324) },
        { NAME_OFFSET(0x884), PATCH_OFFSET(338) },
        { NAME_OFFSET(0x8c0), PATCH_OFFSET(352) },
        { NAME_OFFSET(0x903), PATCH_OFFSET(366) },
        { NAME_OFFSET(0x946), PATCH_OFFSET(367) },
        { NAME_OFFSET(0x989), PATCH_OFFSET(368) },
        { NAME_OFFSET(0x9ac), PATCH_OFFSET(369) },
        { NAME_OFFSET(0x9cc), PATCH_OFFSET(383) },
        { NAME_OFFSET(0x9ec), PATCH_OFFSET(384) },
        { NAME_OFFSET(0xa5f), PATCH_OFFSET(398) },
        { NAME_OFFSET(0xa82), PATCH_OFFSET(412) },
        { NAME_OFFSET(0xaab), PATCH_OFFSET(413) },
        { NAME_OFFSET(0xae4), PATCH_OFFSET(414) },
        { NAME_OFFSET(0xb0e), PATCH_OFFSET(415) },
        { NAME_OFFSET(0xb4f), PATCH_OFFSET(416) },
        { NAME_OFFSET(0xb7b), PATCH_OFFSET(417) },
        { NAME_OFFSET(0xb96), PATCH_OFFSET(418) },
        { NAME_OFFSET(0xc07), PATCH_OFFSET(419) },
        { NAME_OFFSET(0xc24), PATCH_OFFSET(420) },
        { NAME_OFFSET(0xc59), PATCH_OFFSET(421) },
        { NAME_OFFSET(0xc76), PATCH_OFFSET(422) },
        { NAME_OFFSET(0xcb7), PATCH_OFFSET(423) },
        { NAME_OFFSET(0xccd), PATCH_OFFSET(424) },
        { NAME_OFFSET(0xcf5), PATCH_OFFSET(425) },
        { NAME_OFFSET(0xd1c), PATCH_OFFSET(426) },
        { NAME_OFFSET(0xd45), PATCH_OFFSET(427) },
        { NAME_OFFSET(0xd6e), PATCH_OFFSET(428) },
        { NAME_OFFSET(0xd99), PATCH_OFFSET(429) },
        { NAME_OFFSET(0xe17), PATCH_OFFSET(430) },
        { NAME_OFFSET(0xe44), PATCH_OFFSET(431) },
        { NAME_OFFSET(0xeb3), PATCH_OFFSET(432) },
        { NAME_OFFSET(0xf34), PATCH_OFFSET(433) },
        { NAME_OFFSET(0xf56), PATCH_OFFSET(434) },
        { NAME_OFFSET(0xf87), PATCH_OFFSET(435) },
        { NAME_OFFSET(0xfb5), PATCH_OFFSET(436) },
        { NAME_OFFSET(0xfdc), PATCH_OFFSET(437) },
        { NAME_OFFSET(0x1016), PATCH_OFFSET(438) },
        { NAME_OFFSET(0x1054), PATCH_OFFSET(439) },
        { NAME_OFFSET(0x1089), PATCH_OFFSET(440) },
        { NAME_OFFSET(0x10a8), PATCH_OFFSET(441) },
        { NAME_OFFSET(0x10e2), PATCH_OFFSET(442) },
        { NAME_OFFSET(0x1105), PATCH_OFFSET(443) },
        { NAME_OFFSET(0x114d), PATCH_OFFSET(444) },
        { NAME_OFFSET(0x1177), PATCH_OFFSET(445) },
        { NAME_OFFSET(0x11af), PATCH_OFFSET(446) },
        { NAME_OFFSET(0x11f8), PATCH_OFFSET(447) },
        { NAME_OFFSET(0x1225), PATCH_OFFSET(448) },
        { NAME_OFFSET(0x1274), PATCH_OFFSET(449) },
        { NAME_OFFSET(0x12a2), PATCH_OFFSET(450) },
        { NAME_OFFSET(0x12d0), PATCH_OFFSET(451) },
        { NAME_OFFSET(0x12fd), PATCH_OFFSET(459) },
        { NAME_OFFSET(0x132b), PATCH_OFFSET(460) },
        { NAME_OFFSET(0x135b), PATCH_OFFSET(461) },
        { NAME_OFFSET(0x139e), PATCH_OFFSET(462) },
        { NAME_OFFSET(0x13cf), PATCH_OFFSET(463) },
        { NAME_OFFSET(0x1400), PATCH_OFFSET(464) },
        { NAME_OFFSET(0x1430), PATCH_OFFSET(465) },
        { NAME_OFFSET(0x1462), PATCH_OFFSET(466) },
        { NAME_OFFSET(0x1494), PATCH_OFFSET(467) },
        { NAME_OFFSET(0x14c9), PATCH_OFFSET(468) },
        { NAME_OFFSET(0x14fe), PATCH_OFFSET(469) },
        { NAME_OFFSET(0x1523), PATCH_OFFSET(475) },
        { NAME_OFFSET(0x1550), PATCH_OFFSET(476) },
        { NAME_OFFSET(0x15a3), PATCH_OFFSET(477) },
        { NAME_OFFSET(0x15e3), PATCH_OFFSET(478) },
        { NAME_OFFSET(0x160c), PATCH_OFFSET(479) },
        { NAME_OFFSET(0x1678), PATCH_OFFSET(480) },
        { NAME_OFFSET(0x16a8), PATCH_OFFSET(481) },
        { NAME_OFFSET(0x1707), PATCH_OFFSET(482) },
        { NAME_OFFSET(0x1731), PATCH_OFFSET(483) },
        { NAME_OFFSET(0x1759), PATCH_OFFSET(484) },
        { NAME_OFFSET(0x179c), PATCH_OFFSET(485) },
        { NAME_OFFSET(0x17c8), PATCH_OFFSET(486) },
        { NAME_OFFSET(0x1811), PATCH_OFFSET(487) },
        { NAME_OFFSET(0x185e), PATCH_OFFSET(488) },
        { NAME_OFFSET(0x18ac), PATCH_OFFSET(489) },
        { NAME_OFFSET(0x18e9), PATCH_OFFSET(490) },
        { NAME_OFFSET(0x192b), PATCH_OFFSET(491) },
        { NAME_OFFSET(0x196e), PATCH_OFFSET(492) },
        { NAME_OFFSET(0x1996), PATCH_OFFSET(493) },
        { NAME_OFFSET(0x19c5), PATCH_OFFSET(494) },
        { NAME_OFFSET(0x1a07), PATCH_OFFSET(495) },
        { NAME_OFFSET(0x1a5c), PATCH_OFFSET(496) },
        { NAME_OFFSET(0x1a93), PATCH_OFFSET(497) },
        { NAME_OFFSET(0x1b00), PATCH_OFFSET(498) },
        { NAME_OFFSET(0x1b2b), PATCH_OFFSET(499) },
        { NAME_OFFSET(0x1b8c), PATCH_OFFSET(500) },
        { NAME_OFFSET(0x1bf2), PATCH_OFFSET(501) },
        { NAME_OFFSET(0x1c58), PATCH_OFFSET(502) },
        { NAME_OFFSET(0x1c7f), PATCH_OFFSET(503) },
        { NAME_OFFSET(0x1ca6), PATCH_OFFSET(504) },
        { NAME_OFFSET(0x1d3e), PATCH_OFFSET(505) },
        { NAME_OFFSET(0x1d79), PATCH_OFFSET(506) },
        { NAME_OFFSET(0x1deb), PATCH_OFFSET(507) },
        { NAME_OFFSET(0x1e97), PATCH_OFFSET(508) },
        { NAME_OFFSET(0x1ee8), PATCH_OFFSET(509) },
        { NAME_OFFSET(0x1f14), PATCH_OFFSET(510) },
        { NAME_OFFSET(0x1f3e), PATCH_OFFSET(511) },
        { NAME_OFFSET(0x1f67), PATCH_OFFSET(512) },
        { NAME_OFFSET(0x1f96), PATCH_OFFSET(513) },
        { NAME_OFFSET(0x1fb6), PATCH_OFFSET(514) },
        { NAME_OFFSET(0x1fee), PATCH_OFFSET(515) },
        { NAME_OFFSET(0x2032), PATCH_OFFSET(516) },
        { NAME_OFFSET(0x2058), PATCH_OFFSET(517) },
        { NAME_OFFSET(0x2077), PATCH_OFFSET(518) },
        { NAME_OFFSET(0x20bf), PATCH_OFFSET(519) },
        { NAME_OFFSET(0x20ea), PATCH_OFFSET(520) },
        { NAME_OFFSET(0x2113), PATCH_OFFSET(521) },
        { NAME_OFFSET(0x213d), PATCH_OFFSET(522) },
        { NAME_OFFSET(0x21a3), PATCH_OFFSET(523) },
        { NAME_OFFSET(0x21e4), PATCH_OFFSET(524) },
        { NAME_OFFSET(0x2269), PATCH_OFFSET(525) },
        { NAME_OFFSET(0x22b4), PATCH_OFFSET(526) },
        { NAME_OFFSET(0x233c), PATCH_OFFSET(527) },
        { NAME_OFFSET(0x23c6), PATCH_OFFSET(528) },
        { NAME_OFFSET(0x247d), PATCH_OFFSET(529) },
        { NAME_OFFSET(0x24d7), PATCH_OFFSET(530) },
        { NAME_OFFSET(0x2518), PATCH_OFFSET(531) },
        { NAME_OFFSET(0x2543), PATCH_OFFSET(532) },
        { NAME_OFFSET(0x256f), PATCH_OFFSET(533) },
        { NAME_OFFSET(0x25d4), PATCH_OFFSET(534) },
        { NAME_OFFSET(0x25fa), PATCH_OFFSET(535) },
        { NAME_OFFSET(0x2636), PATCH_OFFSET(536) },
        { NAME_OFFSET(0x2676), PATCH_OFFSET(537) },
        { NAME_OFFSET(0x26a7), PATCH_OFFSET(538) },
        { NAME_OFFSET(0x26d8), PATCH_OFFSET(539) },
        { NAME_OFFSET(0x271e), PATCH_OFFSET(540) },
        { NAME_OFFSET(0x2761), PATCH_OFFSET(541) },
        { NAME_OFFSET(0x2777), PATCH_OFFSET(542) },
        { NAME_OFFSET(0x279b), PATCH_OFFSET(543) },
        { NAME_OFFSET(0x27d1), PATCH_OFFSET(544) },
        { NAME_OFFSET(0x27f7), PATCH_OFFSET(545) },
        { NAME_OFFSET(0x281c), PATCH_OFFSET(546) },
        { NAME_OFFSET(0x2843), PATCH_OFFSET(547) },
        { NAME_OFFSET(0x286b), PATCH_OFFSET(548) },
        { NAME_OFFSET(0x28b6), PATCH_OFFSET(549) },
        { NAME_OFFSET(0x28f7), PATCH_OFFSET(550) },
        { NAME_OFFSET(0x291f), PATCH_OFFSET(551) },
        { NAME_OFFSET(0x2947), PATCH_OFFSET(552) },
        { NAME_OFFSET(0x2971), PATCH_OFFSET(553) },
        { NAME_OFFSET(0x299b), PATCH_OFFSET(554) },
        { NAME_OFFSET(0x29f4), PATCH_OFFSET(555) },
        { NAME_OFFSET(0x2a36), PATCH_OFFSET(556) },
        { NAME_OFFSET(0x2a9e), PATCH_OFFSET(557) },
        { NAME_OFFSET(0x2aca), PATCH_OFFSET(558) },
        { NAME_OFFSET(0x2af6), PATCH_OFFSET(559) },
        { NAME_OFFSET(0x2b41), PATCH_OFFSET(560) },
        { NAME_OFFSET(0x2bb0), PATCH_OFFSET(561) },
        { NAME_OFFSET(0x2bef), PATCH_OFFSET(562) },
        { NAME_OFFSET(0x2c40), PATCH_OFFSET(563) },
        { NAME_OFFSET(0x2c75), PATCH_OFFSET(564) },
        { NAME_OFFSET(0x2ca6), PATCH_OFFSET(565) },
        { NAME_OFFSET(0x2cee), PATCH_OFFSET(566) },
        { NAME_OFFSET(0x2d33), PATCH_OFFSET(567) },
        { NAME_OFFSET(0x2d9d), PATCH_OFFSET(568) },
        { NAME_OFFSET(0x2dc0), PATCH_OFFSET(569) },
        { NAME_OFFSET(0x2de3), PATCH_OFFSET(587) },
        { NAME_OFFSET(0x2e14), PATCH_OFFSET(588) },
        { NAME_OFFSET(0x2e40), PATCH_OFFSET(589) },
        { NAME_OFFSET(0x2e6e), PATCH_OFFSET(590) },
        { NAME_OFFSET(0x2e98), PATCH_OFFSET(591) },
        { NAME_OFFSET(0x2ed9), PATCH_OFFSET(592) },
        { NAME_OFFSET(0x2f02), PATCH_OFFSET(593) },
        { NAME_OFFSET(0x2f3f), PATCH_OFFSET(594) },
        { NAME_OFFSET(0x2f6a), PATCH_OFFSET(595) },
        { NAME_OFFSET(0x2f9c), PATCH_OFFSET(596) },
        { NAME_OFFSET(0x2fdb), PATCH_OFFSET(597) },
        { NAME_OFFSET(0x3001), PATCH_OFFSET(598) },
        { NAME_OFFSET(0x3054), PATCH_OFFSET(599) },
        { NAME_OFFSET(0x30b4), PATCH_OFFSET(641) },
        { NAME_OFFSET(0x3126), PATCH_OFFSET(683) },
        { NAME_OFFSET(0x31a7), PATCH_OFFSET(725) },
        { NAME_OFFSET(0x31f2), PATCH_OFFSET(726) },
        { NAME_OFFSET(0x323f), PATCH_OFFSET(727) },
        { NAME_OFFSET(0x327b), PATCH_OFFSET(728) },
        { NAME_OFFSET(0x32a1), PATCH_OFFSET(729) },
        { NAME_OFFSET(0x32ea), PATCH_OFFSET(730) },
        { NAME_OFFSET(0x3335), PATCH_OFFSET(731) },
        { NAME_OFFSET(0x3386), PATCH_OFFSET(732) },
        { NAME_OFFSET(0x33e7), PATCH_OFFSET(733) },
        { NAME_OFFSET(0x3415), PATCH_OFFSET(734) },
        { NAME_OFFSET(0x3438), PATCH_OFFSET(735) },
        { NAME_OFFSET(0x345b), PATCH_OFFSET(736) },
        { NAME_OFFSET(0x349e), PATCH_OFFSET(737) },
        { NAME_OFFSET(0x34be), PATCH_OFFSET(738) },
        { NAME_OFFSET(0x34de), PATCH_OFFSET(739) },
        { NAME_OFFSET(0x353e), PATCH_OFFSET(740) },
        { NAME_OFFSET(0x3556), PATCH_OFFSET(741) },
        { NAME_OFFSET(0x3572), PATCH_OFFSET(742) },
        { NAME_OFFSET(0x35a1), PATCH_OFFSET(743) },
        { NAME_OFFSET(0x35b9), PATCH_OFFSET(744) },
        { NAME_OFFSET(0x35e7), PATCH_OFFSET(745) },
        { NAME_OFFSET(0x3626), PATCH_OFFSET(746) },
        { NAME_OFFSET(0x3658), PATCH_OFFSET(747) },
        { NAME_OFFSET(0x36a2), PATCH_OFFSET(748) },
        { NAME_OFFSET(0x36e8), PATCH_OFFSET(749) },
        { NAME_OFFSET(0x3731), PATCH_OFFSET(750) },
        { NAME_OFFSET(0x3779), PATCH_OFFSET(751) },
        { NAME_OFFSET(0x37d2), PATCH_OFFSET(752) },
        { NAME_OFFSET(0x380b), PATCH_OFFSET(753) },
        { NAME_OFFSET(0x3837), PATCH_OFFSET(754) },
        { NAME_OFFSET(0x3879), PATCH_OFFSET(755) },
        { NAME_OFFSET(0x38b9), PATCH_OFFSET(756) },
        { NAME_OFFSET(0x38e2), PATCH_OFFSET(757) },
        { NAME_OFFSET(0x3924), PATCH_OFFSET(758) },
        { NAME_OFFSET(0x396e), PATCH_OFFSET(759) },
        { NAME_OFFSET(0x39a4), PATCH_OFFSET(760) },
        { NAME_OFFSET(0x39cd), PATCH_OFFSET(761) },
        { NAME_OFFSET(0x39ef), PATCH_OFFSET(762) },
        { NAME_OFFSET(0x3a1d), PATCH_OFFSET(763) },
        { NAME_OFFSET(0x3a41), PATCH_OFFSET(764) },
        { NAME_OFFSET(0x3a5e), PATCH_OFFSET(765) },
        { NAME_OFFSET(0x3a7c), PATCH_OFFSET(766) },
        { NAME_OFFSET(0x3a9b), PATCH_OFFSET(767) },
        { NAME_OFFSET(0x3abc), PATCH_OFFSET(768) },
        { NAME_OFFSET(0x3aec), PATCH_OFFSET(769) },
        { NAME_OFFSET(0x3b0b), PATCH_OFFSET(770) },
        { NAME_OFFSET(0x3b55), PATCH_OFFSET(771) },
        { NAME_OFFSET(0x3b71), PATCH_OFFSET(772) },
        { NAME_OFFSET(0x3b92), PATCH_OFFSET(773) },
        { NAME_OFFSET(0x3bb2), PATCH_OFFSET(774) },
        { NAME_OFFSET(0x3be1), PATCH_OFFSET(775) },
        { NAME_OFFSET(0x3c04), PATCH_OFFSET(776) },
        { NAME_OFFSET(0x3c44), PATCH_OFFSET(777) },
        { NAME_OFFSET(0x3c6a), PATCH_OFFSET(778) },
        { NAME_OFFSET(0x3c90), PATCH_OFFSET(779) },
        { NAME_OFFSET(0x3cd0), PATCH_OFFSET(780) },
        { NAME_OFFSET(0x3cf9), PATCH_OFFSET(781) },
        { NAME_OFFSET(0x3d25), PATCH_OFFSET(782) },
        { NAME_OFFSET(0x3d4d), PATCH_OFFSET(783) },
        { NAME_OFFSET(0x3d82), PATCH_OFFSET(784) },
        { NAME_OFFSET(0x3daa), PATCH_OFFSET(785) },
        { NAME_OFFSET(0x3def), PATCH_OFFSET(786) },
        { NAME_OFFSET(0x3e34), PATCH_OFFSET(787) },
        { NAME_OFFSET(0x3e66), PATCH_OFFSET(788) },
        { NAME_OFFSET(0x3e97), PATCH_OFFSET(789) },
        { NAME_OFFSET(0x3ead), PATCH_OFFSET(790) },
        { NAME_OFFSET(0x3ec7), PATCH_OFFSET(791) },
        { NAME_OFFSET(0x3ee6), PATCH_OFFSET(792) },
        { NAME_OFFSET(0x3f03), PATCH_OFFSET(793) },
        { NAME_OFFSET(0x3f24), PATCH_OFFSET(794) },
        { NAME_OFFSET(0x3f44), PATCH_OFFSET(795) },
        { NAME_OFFSET(0x3f5a), PATCH_OFFSET(796) },
        { NAME_OFFSET(0x3f7e), PATCH_OFFSET(797) },
        { NAME_OFFSET(0x3f92), PATCH_OFFSET(798) },
        { NAME_OFFSET(0x3fbf), PATCH_OFFSET(799) },
        { NAME_OFFSET(0x3fde), PATCH_OFFSET(800) },
        { NAME_OFFSET(0x4016), PATCH_OFFSET(801) },
        { NAME_OFFSET(0x4036), PATCH_OFFSET(802) },
        { NAME_OFFSET(0x4069), PATCH_OFFSET(803) },
        { NAME_OFFSET(0x409f), PATCH_OFFSET(804) },
        { NAME_OFFSET(0x40f3), PATCH_OFFSET(805) },
        { NAME_OFFSET(0x410c), PATCH_OFFSET(806) },
        { NAME_OFFSET(0x4143), PATCH_OFFSET(807) },
        { NAME_OFFSET(0x417a), PATCH_OFFSET(808) },
        { NAME_OFFSET(0x41b3), PATCH_OFFSET(809) },
        { NAME_OFFSET(0x41ec), PATCH_OFFSET(810) },
        { NAME_OFFSET(0x422a), PATCH_OFFSET(811) },
        { NAME_OFFSET(0x424d), PATCH_OFFSET(812) },
        { NAME_OFFSET(0x4262), PATCH_OFFSET(813) },
        { NAME_OFFSET(0x429a), PATCH_OFFSET(814) },
        { NAME_OFFSET(0x42c1), PATCH_OFFSET(815) },
        { NAME_OFFSET(0x42ff), PATCH_OFFSET(816) },
        { NAME_OFFSET(0x4318), PATCH_OFFSET(817) },
        { NAME_OFFSET(0x435a), PATCH_OFFSET(818) },
        { NAME_OFFSET(0x43a2), PATCH_OFFSET(819) },
        { NAME_OFFSET(0x43fe), PATCH_OFFSET(820) },
        { NAME_OFFSET(0x449b), PATCH_OFFSET(821) },
        { NAME_OFFSET(0x44fc), PATCH_OFFSET(822) },
        { NAME_OFFSET(0x455f), PATCH_OFFSET(823) },
        { NAME_OFFSET(0x45c5), PATCH_OFFSET(824) },
        { NAME_OFFSET(0x462b), PATCH_OFFSET(825) },
        { NAME_OFFSET(0x46bb), PATCH_OFFSET(826) },
        { NAME_OFFSET(0x4710), PATCH_OFFSET(827) },
        { NAME_OFFSET(0x4752), PATCH_OFFSET(828) },
        { NAME_OFFSET(0x477f), PATCH_OFFSET(829) },
        { NAME_OFFSET(0x47ae), PATCH_OFFSET(830) },
        { NAME_OFFSET(0x47f1), PATCH_OFFSET(831) },
        { NAME_OFFSET(0x4839), PATCH_OFFSET(832) },
        { NAME_OFFSET(0x487c), PATCH_OFFSET(833) },
        { NAME_OFFSET(0x48ad), PATCH_OFFSET(834) },
        { NAME_OFFSET(0x48e0), PATCH_OFFSET(835) },
        { NAME_OFFSET(0x492c), PATCH_OFFSET(836) },
        { NAME_OFFSET(0x4959), PATCH_OFFSET(837) },
        { NAME_OFFSET(0x4987), PATCH_OFFSET(838) },
        { NAME_OFFSET(0x49ef), PATCH_OFFSET(839) },
        { NAME_OFFSET(0x4a3a), PATCH_OFFSET(840) },
        { NAME_OFFSET(0x4a68), PATCH_OFFSET(841) },
        { NAME_OFFSET(0x4ab1), PATCH_OFFSET(842) },
        { NAME_OFFSET(0x4b1a), PATCH_OFFSET(843) },
        { NAME_OFFSET(0x4b4b), PATCH_OFFSET(844) },
        { NAME_OFFSET(0x4bac), PATCH_OFFSET(845) },
        { NAME_OFFSET(0x4be1), PATCH_OFFSET(846) },
        { NAME_OFFSET(0x4c1a), PATCH_OFFSET(847) },
        { NAME_OFFSET(0x4c53), PATCH_OFFSET(848) },
        { NAME_OFFSET(0x4c7a), PATCH_OFFSET(849) },
        { NAME_OFFSET(0x4c9c), PATCH_OFFSET(850) },
        { NAME_OFFSET(0x4cbe), PATCH_OFFSET(851) },
        { NAME_OFFSET(0x4d04), PATCH_OFFSET(852) },
        { NAME_OFFSET(0x4d6e), PATCH_OFFSET(853) },
        { NAME_OFFSET(0x4d8a), PATCH_OFFSET(854) },
        { NAME_OFFSET(0x4db7), PATCH_OFFSET(855) },
        { NAME_OFFSET(0x4df6), PATCH_OFFSET(856) },
        { NAME_OFFSET(0x4e2e), PATCH_OFFSET(857) },
        { NAME_OFFSET(0x4e5e), PATCH_OFFSET(858) },
        { NAME_OFFSET(0x4e8d), PATCH_OFFSET(859) },
        { NAME_OFFSET(0x4eb9), PATCH_OFFSET(860) },
        { NAME_OFFSET(0x4eed), PATCH_OFFSET(861) },
        { NAME_OFFSET(0x4f0d), PATCH_OFFSET(862) },
        { NAME_OFFSET(0x4f44), PATCH_OFFSET(863) },
        { NAME_OFFSET(0x4f72), PATCH_OFFSET(877) },
        { NAME_OFFSET(0x4f93), PATCH_OFFSET(878) },
        { NAME_OFFSET(0x4fb7), PATCH_OFFSET(879) },
        { NAME_OFFSET(0x4fd6), PATCH_OFFSET(893) },
        { NAME_OFFSET(0x4ff5), PATCH_OFFSET(907) },
        { NAME_OFFSET(0x501b), PATCH_OFFSET(908) },
        { NAME_OFFSET(0x504a), PATCH_OFFSET(909) },
        { NAME_OFFSET(0x5079), PATCH_OFFSET(910) },
        { NAME_OFFSET(0x50a9), PATCH_OFFSET(911) },
        { NAME_OFFSET(0x50d4), PATCH_OFFSET(912) },
        { NAME_OFFSET(0x5105), PATCH_OFFSET(913) },
        { NAME_OFFSET(0x5134), PATCH_OFFSET(914) },
        { NAME_OFFSET(0x5167), PATCH_OFFSET(915) },
        { NAME_OFFSET(0x5192), PATCH_OFFSET(916) },
        { NAME_OFFSET(0x51cf), PATCH_OFFSET(917) },
        { NAME_OFFSET(0x51fc), PATCH_OFFSET(918) },
        { NAME_OFFSET(0x522a), PATCH_OFFSET(919) },
        { NAME_OFFSET(0x5263), PATCH_OFFSET(920) },
        { NAME_OFFSET(0x5299), PATCH_OFFSET(921) },
        { NAME_OFFSET(0x52be), PATCH_OFFSET(922) },
        { NAME_OFFSET(0x52e3), PATCH_OFFSET(923) },
        { NAME_OFFSET(0x5309), PATCH_OFFSET(924) },
        { NAME_OFFSET(0x5330), PATCH_OFFSET(925) },
        { NAME_OFFSET(0x5358), PATCH_OFFSET(926) },
        { NAME_OFFSET(0x5380), PATCH_OFFSET(927) },
        { NAME_OFFSET(0x53b6), PATCH_OFFSET(928) },
        { NAME_OFFSET(0x53e2), PATCH_OFFSET(929) },
        { NAME_OFFSET(0x540f), PATCH_OFFSET(930) },
        { NAME_OFFSET(0x5447), PATCH_OFFSET(931) },
        { NAME_OFFSET(0x5480), PATCH_OFFSET(932) },
        { NAME_OFFSET(0x54be), PATCH_OFFSET(933) },
        { NAME_OFFSET(0x5504), PATCH_OFFSET(934) },
        { NAME_OFFSET(0x552e), PATCH_OFFSET(935) },
        { NAME_OFFSET(0x556b), PATCH_OFFSET(936) },
        { NAME_OFFSET(0x55ac), PATCH_OFFSET(937) },
        { NAME_OFFSET(0x55de), PATCH_OFFSET(938) },
        { NAME_OFFSET(0x5609), PATCH_OFFSET(939) },
        { NAME_OFFSET(0x562b), PATCH_OFFSET(940) },
        { NAME_OFFSET(0x564d), PATCH_OFFSET(941) },
        { NAME_OFFSET(0x5679), PATCH_OFFSET(942) },
        { NAME_OFFSET(0x56a0), PATCH_OFFSET(943) },
        { NAME_OFFSET(0x56c8), PATCH_OFFSET(944) },
        { NAME_OFFSET(0x56f8), PATCH_OFFSET(945) },
        { NAME_OFFSET(0x572a), PATCH_OFFSET(946) },
        { NAME_OFFSET(0x575d), PATCH_OFFSET(947) },
        { NAME_OFFSET(0x577e), PATCH_OFFSET(948) },
        { NAME_OFFSET(0x57a0), PATCH_OFFSET(949) },
        { NAME_OFFSET(0x57cb), PATCH_OFFSET(950) },
        { NAME_OFFSET(0x57ef), PATCH_OFFSET(951) },
        { NAME_OFFSET(0x5839), PATCH_OFFSET(952) },
        { NAME_OFFSET(0x585f), PATCH_OFFSET(953) },
        { NAME_OFFSET(0x58ab), PATCH_OFFSET(954) },
        { NAME_OFFSET(0x58d1), PATCH_OFFSET(955) },
        { NAME_OFFSET(0x591d), PATCH_OFFSET(956) },
        { NAME_OFFSET(0x596a), PATCH_OFFSET(957) },
        { NAME_OFFSET(0x5988), PATCH_OFFSET(958) },
        { NAME_OFFSET(0x59cc), PATCH_OFFSET(959) },
        { NAME_OFFSET(0x59f0), PATCH_OFFSET(960) },
        { NAME_OFFSET(0x5a29), PATCH_OFFSET(961) },
        { NAME_OFFSET(0x5a4e), PATCH_OFFSET(962) },
        { NAME_OFFSET(0x5a78), PATCH_OFFSET(963) },
        { NAME_OFFSET(0x5aa7), PATCH_OFFSET(964) },
        { NAME_OFFSET(0x5ace), PATCH_OFFSET(965) },
        { NAME_OFFSET(0x5b0a), PATCH_OFFSET(966) },
        { NAME_OFFSET(0x5b3a), PATCH_OFFSET(967) },
        { NAME_OFFSET(0x5b6b), PATCH_OFFSET(968) },
        { NAME_OFFSET(0x5b9f), PATCH_OFFSET(969) },
        { NAME_OFFSET(0x5bdb), PATCH_OFFSET(970) },
        { NAME_OFFSET(0x5c0d), PATCH_OFFSET(971) },
        { NAME_OFFSET(0x5c48), PATCH_OFFSET(972) },
        { NAME_OFFSET(0x5c85), PATCH_OFFSET(973) },
        { NAME_OFFSET(0x5cc4), PATCH_OFFSET(974) },
        { NAME_OFFSET(0x5cf3), PATCH_OFFSET(975) },
        { NAME_OFFSET(0x5d17), PATCH_OFFSET(976) },
        { NAME_OFFSET(0x5d34), PATCH_OFFSET(977) },
        { NAME_OFFSET(0x5d55), PATCH_OFFSET(978) },
        { NAME_OFFSET(0x5d8f), PATCH_OFFSET(979) },
        { NAME_OFFSET(0x5daf), PATCH_OFFSET(980) },
        { NAME_OFFSET(0x5deb), PATCH_OFFSET(981) },
        { NAME_OFFSET(0x5e13), PATCH_OFFSET(982) },
        { NAME_OFFSET(0x5e3d), PATCH_OFFSET(983) },
        { NAME_OFFSET(0x5e6d), PATCH_OFFSET(984) },
        { NAME_OFFSET(0x5e9d), PATCH_OFFSET(985) },
        { NAME_OFFSET(0x5eef), PATCH_OFFSET(986) },
        { NAME_OFFSET(0x5f2d), PATCH_OFFSET(987) },
        { NAME_OFFSET(0x5f7f), PATCH_OFFSET(988) },
        { NAME_OFFSET(0x5fd1), PATCH_OFFSET(989) },
        { NAME_OFFSET(0x6010), PATCH_OFFSET(990) },
        { NAME_OFFSET(0x603d), PATCH_OFFSET(991) },
        { NAME_OFFSET(0x6092), PATCH_OFFSET(992) },
        { NAME_OFFSET(0x60e7), PATCH_OFFSET(993) },
        { NAME_OFFSET(0x613e), PATCH_OFFSET(994) },
        { NAME_OFFSET(0x6193), PATCH_OFFSET(995) },
        { NAME_OFFSET(0x61ca), PATCH_OFFSET(996) },
        { NAME_OFFSET(0x6205), PATCH_OFFSET(997) },
        { NAME_OFFSET(0x6242), PATCH_OFFSET(998) },
        { NAME_OFFSET(0x6262), PATCH_OFFSET(999) },
        { NAME_OFFSET(0x6277), PATCH_OFFSET(1013) },
        { NAME_OFFSET(0x628f), PATCH_OFFSET(1014) },
        { NAME_OFFSET(0x62b5), PATCH_OFFSET(1052) },
        { NAME_OFFSET(0x62de), PATCH_OFFSET(1114) },
        { NAME_OFFSET(0x6322), PATCH_OFFSET(1156) },
        { NAME_OFFSET(0x6375), PATCH_OFFSET(1198) },
    },
    {
        { 0x1adc0, PATCH_OFFSET(570) },
        { 0x10800, PATCH_OFFSET(571) },
        { 0x15bc0, PATCH_OFFSET(572) },
        { 0x18840, PATCH_OFFSET(573) },
        { 0x189c0, PATCH_OFFSET(574) },
        { 0x18d80, PATCH_OFFSET(575) },
        { 0x2b100, PATCH_OFFSET(576) },
        { 0x236c0, PATCH_OFFSET(577) },
        { 0x39800, PATCH_OFFSET(578) },
        { 0x3b280, PATCH_OFFSET(579) },
        { 0x3e440, PATCH_OFFSET(580) },
        { 0x40040, PATCH_OFFSET(581) },
        { 0x40200, PATCH_OFFSET(582) },
        { 0x1e7c0, PATCH_OFFSET(583) },
        { 0x41800, PATCH_OFFSET(584) },
        { 0x62b80, PATCH_OFFSET(585) },
        { 0x63bc0, PATCH_OFFSET(586) },
    },
    "TownMapParts\0"
    "StrInput\0"
    "__aeabi_idivmod\0"
    "__aeabi_memclr\0"
    "__aeabi_memclr4\0"
    "__aeabi_memcpy4\0"
    "__aeabi_uidivmod\0"
    "__aeabi_vec_ctor_nocookie_nodtor\0"
    "__aeabi_vec_delete\0"
    "__cxa_guard_acquire\0"
    "__cxa_guard_release\0"
    "__cxa_pure_virtual\0"
    "_ZdaPv\0"
    "_ZdlPv\0"
    "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE\0"
    "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE\0"
    "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE\0"
    "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash\0"
    "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash\0"
    "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash\0"
    "_ZN13WordSetLoader8WaitLoadEv\0"
    "_ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj\0"
    "_ZN13WordSetLoaderD1Ev\0"
    "_ZN2nn2os15CriticalSection10InitializeEv\0"
    "_ZN2nn2os15CriticalSection5EnterEv\0"
    "_ZN2nn2os15CriticalSection5LeaveEv\0"
    "_ZN2nn4math7CosFIdxEf\0"
    "_ZN2nn4math7SinFIdxEf\0"
    "_ZN2nw3lyt11LoadTextureEPNS0_11TextureInfoEPKvj\0"
    "_ZN2nw3lyt13DeleteTextureERKNS0_11TextureInfoE\0"
    "_ZN2nw3lyt4Pane11AppendChildEPS1_\0"
    "_ZN2nw3lyt4Pane11RemoveChildEPS1_\0"
    "_ZN2nw3lyt4PaneC1ERKS1_\0"
    "_ZN2nw3lyt6Layout12s_pAllocatorE\0"
    "_ZN2nw3lyt6Layout12SetAllocatorEPNS_2os10IAllocatorE\0"
    "_ZN2nw3lyt6Layout24s_pDeviceMemoryAllocatorE\0"
    "_ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE\0"
    "_ZN2nw3lyt7PictureC1ERKS1_\0"
    "_ZN2nw3lyt7TextBox7SetFontEPKNS_4font4FontE\0"
    "_ZN2nw4font7ResFont11SetResourceEPv\0"
    "_ZN2nw4font7ResFontC1Ev\0"
    "_ZN3app2ui11UIResponder16GetButtonManagerEv\0"
    "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE\0"
    "_ZN3app2ui11UIResponder17OnSetInputEnabledEb\0"
    "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj\0"
    "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj\0"
    "_ZN3app2ui11UIResponder20ReleaseButtonManagerEv\0"
    "_ZN3app2ui11UIResponder21SetStickEmulationModeEb\0"
    "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj\0"
    "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj\0"
    "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj\0"
    "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj\0"
    "_ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv\0"
    "_ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb\0"
    "_ZN3app2ui6UIView10AddSubViewEPS1_\0"
    "_ZN3app2ui6UIView10SetVisibleEb\0"
    "_ZN3app2ui6UIView10UpdateTreeEv\0"
    "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii\0"
    "_ZN3app2ui6UIView13DoInputActionEv\0"
    "_ZN3app2ui6UIView19RemoveFromSuperViewEv\0"
    "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb\0"
    "_ZN3app2ui6UIView20DeleteGraphicsSystemEv\0"
    "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE\0"
    "_ZN3app2ui6UIView22SetInputEnabledAllViewEb\0"
    "_ZN3app2ui6UIView6UpdateEv\0"
    "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii\0"
    "_ZN3app2ui6UIView8Delete2DEv\0"
    "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE\0"
    "_ZN3app2ui6UIView8SetModalEb\0"
    "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_\0"
    "_ZN3app2ui6UIViewD2Ev\0"
    "_ZN3app4tool10MenuCursor10SetVisibleEbj\0"
    "_ZN3app4tool10MenuCursor10StartAnimeEv\0"
    "_ZN3app4tool10MenuCursor12IsModuleFreeEv\0"
    "_ZN3app4tool10MenuCursor12LoadResourceEv\0"
    "_ZN3app4tool10MenuCursor14DeleteResourceEv\0"
    "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb\0"
    "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv\0"
    "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj\0"
    "_ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE\0"
    "_ZN3app4tool10MenuCursor6UpdateEv\0"
    "_ZN3app4tool10MenuCursor7SetSizeEPN2nw3lyt4PaneE\0"
    "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv\0"
    "_ZN3App4Tool10TalkWindow10CallMsgWinEv\0"
    "_ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE\0"
    "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE\0"
    "_ZN3App4Tool10TalkWindow23SetMsgCursorUserVisibleEbb\0"
    "_ZN3App4Tool10TalkWindow3EndEv\0"
    "_ZN3App4Tool10TalkWindow4DrawEN4gfl23gfx12CtrDisplayNoEhj\0"
    "_ZN3App4Tool10TalkWindow5SetupEPvj\0"
    "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE\0"
    "_ZN3app4tool12PaneListView11GetPaneListEv\0"
    "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE\0"
    "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME\0"
    "_ZN3app4tool12PaneListView14DeletePaneListEv\0"
    "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME\0"
    "_ZN3app4tool12PaneListView15DeleteScrollBarEv\0"
    "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb\0"
    "_ZN3app4tool13ButtonManager14ANIMATION_NULLE",
    "_ZN3app4tool13ButtonManager14SetInputEnableEb\0"
    "_ZN3app4tool13ButtonManager15SetButtonActiveEjb\0"
    "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE\0"
    "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb\0"
    "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb\0"
    "_ZN3app4tool13ButtonManager16StartSelectedActEj\0"
    "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj\0"
    "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj\0"
    "_ZN3app4tool13ButtonManager20SetButtonActiveForceEjb\0"
    "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb\0"
    "_ZN3app4tool13ButtonManager7SE_NULLE\0"
    "_ZN3app4tool14TwoButtonsView12CursorMoveToEj\0"
    "_ZN3app4tool14TwoButtonsView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb\0"
    "_ZN3app4tool14TwoButtonsView18SetButtonSE_PresetENS1_8SEPresetE\0"
    "_ZN3app4tool14TwoButtonsView5SetupEPvS2_\0"
    "_ZN3app4tool14TwoButtonsViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEbNS2_7G2DUtil18SETUP_DISPLAY_TYPEE\0"
    "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj\0"
    "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_\0"
    "_ZN3App4Tool15MessageMenuView5SetupEPvS2_\0"
    "_ZN3App4Tool15MessageMenuView7IsSetupEv\0"
    "_ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE\0"
    "_ZN3app4tool15PokeSimpleModel10PauseAnimeEb\0"
    "_ZN3app4tool15PokeSimpleModel12SetAnimeTypeEN8PokeTool15MODEL_ANIMETYPEE\0"
    "_ZN3app4tool15PokeSimpleModel20IsAvailableAnimationEN8PokeTool11MODEL_ANIMEE\0"
    "_ZN3app4tool15PokeSimpleModel21CheckCanOneshotMotionEN8PokeTool11MODEL_ANIMEE\0"
    "_ZN3app4tool15PokeSimpleModel27UpdateMegaGangarEffectStateEv\0"
    "_ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb\0"
    "_ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE\0"
    "_ZN3app4tool16CursorController6MoveToEj\0"
    "_ZN3app4tool16GeneralLowerView12ObserveSetupEv\0"
    "_ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb\0"
    "_ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb\0"
    "_ZN3app4tool16GeneralLowerView20SetButtonSEtoDefaultEv\0"
    "_ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE\0"
    "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv\0"
    "_ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj\0"
    "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE\0"
    "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE\0"
    "_ZN3app4tool20AppCommonGrpIconDataC1Ev\0"
    "_ZN3app4tool20AppCommonGrpIconDataD1Ev\0"
    "_ZN3app4tool22PokeSimpleModelInFrame11InitInFrameEN6System6Camera13CModelInFrame7EScreenENS3_19CModelViewerInFrame14ETurnDirectionENS6_13EDrawPositionE\0"
    "_ZN3app4tool22PokeSimpleModelInFrame15SetInFrameFrameEiiii\0"
    "_ZN3app4tool22PokeSimpleModelInFrame22SetInFrameDrawPositionEN6System6Camera19CModelViewerInFrame13EDrawPositionE\0"
    "_ZN3app4tool22PokeSimpleModelInFrame23SetLightParamForInFrameEPN4gfl215renderingengine10scenegraph8instance9LightNodeEN6System6Camera19CModelViewerInFrame14ETurnDirectionE\0"
    "_ZN3app4tool22PokeSimpleModelInFrameC1ERKNS0_15PokeSimpleModel15_tag_init_paramE\0"
    "_ZN3app4tool8PaneList11MakeListPosEiiiPiS2_\0"
    "_ZN3app4tool8PaneList13MakeTouchAreaEffff\0"
    "_ZN3app4tool8PaneList15SetInputEnabledEb\0"
    "_ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj\0"
    "_ZN3app4tool8PaneList5SetSEEjjj\0"
    "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa\0"
    "_ZN3app4tool8PokeIcon16GetResourceIndexEPKN8PokeTool11SimpleParamEb\0"
    "_ZN3app4tool9ScrollBar11SetMarkSizeEf\0"
    "_ZN3app4tool9ScrollBar4DrawEff\0"
    "_ZN3app4tool9ScrollBarC1EPN2nw3lyt4PaneES5_S5_S5_NS1_15ScrollDirectionE\0"
    "_ZN3app4util12FileAccessor10IsFileLoadEPPv\0"
    "_ZN3app4util12FileAccessor10IsFileOpenEj\0"
    "_ZN3app4util12FileAccessor11IsFileCloseEj\0"
    "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE\0"
    "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj\0"
    "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj\0"
    "_ZN3app4util19AppRenderingManager13RemoveDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj\0"
    "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE\0"
    "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE\0"
    "_ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj\0"
    "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE\0"
    "_ZN3app4util19AppRenderingManager6UpdateEv\0"
    "_ZN3app4util19AppRenderingManager7PreDrawEv\0"
    "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj\0"
    "_ZN3app4util19AppRenderingManagerC1Ev\0"
    "_ZN3app4util25AppQRTextureCreateUtility11CreateStartEPKhjjj\0"
    "_ZN3app4util25AppQRTextureCreateUtility20GetLytResTextureInfoEv\0"
    "_ZN3app4util25AppQRTextureCreateUtility6IsBusyEv\0"
    "_ZN3app4util25AppQRTextureCreateUtility6UpdateEv\0"
    "_ZN3app4util25AppQRTextureCreateUtilityC1EPN4gfl24heap11CtrHeapBaseEj\0"
    "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj\0"
    "_ZN3app4util4HeapC1Ev\0"
    "_ZN3app4util7G2DUtil10IsAnimeEndEjj\0"
    "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE\0"
    "_ZN3app4util7G2DUtil10StartAnimeEjjbb\0"
    "_ZN3app4util7G2DUtil12PrintMessageEv\0"
    "_ZN3app4util7G2DUtil13GetAnimeFrameEjj\0"
    "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf\0"
    "_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE\0"
    "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE\0"
    "_ZN3app4util7G2DUtil15DeleteMsgCursorEv\0"
    "_ZN3app4util7G2DUtil15GetLayoutSystemEv\0"
    "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj\0"
    "_ZN3app4util7G2DUtil17GetAppLytAccessorEv\0"
    "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE\0"
    "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE\0"
    "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb\0"
    "_ZN3app4util7G2DUtil19DeleteMessageWindowEv\0"
    "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj\0"
    "_ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh\0"
    "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE\0"
    "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj\0"
    "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE\0"
    "_ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo",
    "_ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb\0"
    "_ZN3app4util7G2DUtil26SetRegisterMonsNameMsgDataEjPN4gfl23str7MsgDataEj\0"
    "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj\0"
    "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj\0"
    "_ZN3app4util7G2DUtil9BindAnimeEjjb\0"
    "_ZN3app4util7G2DUtil9StopAnimeEjjb\0"
    "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE\0"
    "_ZN3pml8personal16LoadPersonalDataE6MonsNoh\0"
    "_ZN3pml8personal19LoadMegaEvolveTableE6MonsNo\0"
    "_ZN3pml8personal21GetMegaEvolveRouteNumEv\0"
    "_ZN3pml8personal4Util15GetRegionFormNoEPhPj6MonsNoNS0_8RegionIDE\0"
    "_ZN3pml8pokepara9CoreParam10RemoveItemEv\0"
    "_ZN3pml8pokepara9CoreParam11SetNickNameEPKN4gfl23str6StrBufE\0"
    "_ZN3pml8pokepara9CoreParam12ChangeFormNoEh\0"
    "_ZN3pml8pokepara9CoreParam12SetParentSexENS_3SexE\0"
    "_ZN3pml8pokepara9CoreParam13SetParentNameEPKN4gfl23str6StrBufE\0"
    "_ZN3pml9PokeParty16GetMemberPointerEj\0"
    "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE\0"
    "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE\0"
    "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE\0"
    "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE\0"
    "_ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi\0"
    "_ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi\0"
    "_ZN4gfl22cx16SecureUncompressEPKvjPvPNS_4heap11CtrHeapBaseE\0"
    "_ZN4gfl22cx19GetUncompressedSizeEPKvj\0"
    "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE\0"
    "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE\0"
    "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE\0"
    "_ZN4gfl22fs16AsyncFileManager29AddArcFileLoadDataPieceBufReqERKNS1_26ArcFileLoadDataPieceBufReqE\0"
    "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv\0"
    "_ZN4gfl22fs17BinLinkerAccessorC1Ev\0"
    "_ZN4gfl22fs17BinLinkerAccessorD1Ev\0"
    "_ZN4gfl22ui9Gyroscope41SetAxisRotationMatrixFromCurrentDirectionEv\0"
    "_ZN4gfl23lyt13LytMultiResIDC1Ev\0"
    "_ZN4gfl23lyt13LytMultiResIDD1Ev\0"
    "_ZN4gfl23lyt6LytSysC1EPKNS0_11LytSysSetUpEPNS_4heap11NwAllocatorES7_PNS0_19DrawingLytWkManagerE\0"
    "_ZN4gfl23lyt6LytSysD1Ev\0"
    "_ZN4gfl23str6StrBuf5ClearEv\0"
    "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE\0"
    "_ZN4gfl23str6StrBufD1Ev\0"
    "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE\0"
    "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE\0"
    "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE\0"
    "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv\0"
    "_ZN4gfl24base17SingletonAccessorIN5print10SystemFontEE11GetInstanceEv\0"
    "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv\0"
    "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv\0"
    "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb\0"
    "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE\0"
    "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE\0"
    "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E\0"
    "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj\0"
    "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv\0"
    "_ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii\0"
    "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc\0"
    "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE\0"
    "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi\0"
    "_ZN4gfl25debug9GFLassertEPKcjiS2_\0"
    "_ZN4gfl26thread12ThreadStatic12CurrentSleepEi\0"
    "_ZN4gfl26thread5Event10InitializeEv\0"
    "_ZN4gfl26thread5Event4WaitEv\0"
    "_ZN4gfl26thread5Event5ClearEv\0"
    "_ZN4gfl26thread5Event6SignalEv\0"
    "_ZN4gfl26thread5Event8FinalizeEv\0"
    "_ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE\0"
    "_ZN4gfl26thread6Thread5StartEi\0"
    "_ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj\0"
    "_ZN4item15ITEM_CheckPieceEt\0"
    "_ZN5Field16ZoneDataAccessorC1EPv\0"
    "_ZN5Field16ZoneDataAccessorD1Ev\0"
    "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE\0"
    "_ZN5print21SystemFont_GetNumFontEv\0"
    "_ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_\0"
    "_ZN5print24SystemFont_DeleteNumFontEv\0"
    "_ZN5print24SystemFont_IsLoadNumFontEv\0"
    "_ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN5print27SystemFont_ResetNumFontInfoEv\0"
    "_ZN5print30SystemFont_SetLytSystemNumFontEv\0"
    "_ZN5print7WordSet16RegisterItemNameEjjj\0"
    "_ZN5print7WordSet16SetWordSetLoaderEP13WordSetLoader\0"
    "_ZN5print7WordSet17RegisterPlaceNameEjj\0"
    "_ZN5print7WordSet20RegisterPokeMonsNameEjPKN3pml8pokepara9CoreParamE\0"
    "_ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE\0"
    "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_\0"
    "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN5print7WordSetD1Ev\0"
    "_ZN5Sound12IsMEFinishedEj\0"
    "_ZN5Sound14ChangeSEVolumeEjfji\0"
    "_ZN5Sound15IsVoiceFinishedEh\0"
    "_ZN5Sound17ChangeVoiceVolumeEhfj\0"
    "_ZN5Sound18StartBaseBGMFromMEEv\0"
    "_ZN5Sound6PlaySEEjjij\0"
    "_ZN5Sound6PlaySEEjRKNS_8PlayInfoEij\0"
    "_ZN5Sound7StartMEEj\0"
    "_ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi\0"
    "_ZN6applib5frame7Manager3EndEv\0"
    "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE\0"
    "_ZN6applib5frame7Manager4MainEv\0"
    "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE\0"
    "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE",
    "_ZN6NetApp2QR9QRUtility16SetUpZukanQRDataEPN4gfl24heap11CtrHeapBaseEPNS0_8QR_ZUKANE\0"
    "_ZN6System10GetVersionEv\0"
    "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN6System6Camera19CModelViewerInFrame12AddCameraYawEf\0"
    "_ZN6System6Camera19CModelViewerInFrame14AddCameraPitchEf\0"
    "_ZN6System6Camera19CModelViewerInFrame14SetCameraPitchEf\0"
    "_ZN6System6Camera19CModelViewerInFrame19ResetCameraYawPitchEv\0"
    "_ZN6System6GflUse13GetPublicRandEj\0"
    "_ZN6System7GetLangEv\0"
    "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE\0"
    "_ZN7GameSys8GameProc14GetGameManagerEv\0"
    "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE\0"
    "_ZN7GameSys8GameProcC1Ev\0"
    "_ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E\0"
    "_ZN7poke_3d5model10BaseCamera17SetTargetPositionERKN4gfl24math7Vector3E\0"
    "_ZN8PokeTool11PokeGetUtil11DoesSetFlagEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil14Put_NotSetFlagEPN4gfl24heap11CtrHeapBaseEPKN3pml8pokepara12PokemonParamENS0_8PutPlace3TagENS0_8PutSpace3TagEjjPNS0_11ReturnParamE\0"
    "_ZN8PokeTool11PokeGetUtil16DoesGoToInfoShowEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil18DoesPut_NotSetFlagEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil21DoesGoToPokeNameInputEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil21DoesGoToPokePutSelectEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil25DoesDecidePlaceSpaceIfPutEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagEPNS0_8PutPlace3TagEPNS0_8PutSpace3TagE\0"
    "_ZN8PokeTool11PokeGetUtil5CheckEPKN3pml8pokepara12PokemonParamENS0_10CallerType3TagE\0"
    "_ZN8PokeTool11PokeGetUtil7SetFlagEPKN3pml8pokepara12PokemonParamE\0"
    "_ZN8PokeTool11PokemonSort15OrderByMonsNameEv\0"
    "_ZN8PokeTool11PokemonSort17ClearAllConditionEv\0"
    "_ZN8PokeTool11PokemonSort17SetConditionColorEN3pml8personal5ColorE\0"
    "_ZN8PokeTool11PokemonSort17SetConditionStyleENS_10ExtendData9StyleTypeE\0"
    "_ZN8PokeTool11PokemonSort17SetConditionZukanENS0_14ContidionZukanE\0"
    "_ZN8PokeTool11PokemonSort19SetConditionInitialEj\0"
    "_ZN8PokeTool11PokemonSort20SetConditionPokeTypeEhh\0"
    "_ZN8PokeTool11PokemonSort21SetConditionLocalAreaENS_10ExtendData9LocalAreaE\0"
    "_ZN8PokeTool12PersonalSort14ReloadFullDataEv\0"
    "_ZN8PokeTool12PersonalSort15GetSortedMonsNoEj\0"
    "_ZN8PokeTool12PersonalSortC1EjPKN8Savedata9ZukanDataEPN4gfl24heap11CtrHeapBaseENS0_8LoadTypeENS0_4ModeE\0"
    "_ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE\0"
    "_ZN8PokeTool15PokeModelSystem10GetDataIdxEiii\0"
    "_ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb\0"
    "_ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi\0"
    "_ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv\0"
    "_ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE\0"
    "_ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv\0"
    "_ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv\0"
    "_ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv\0"
    "_ZN8PokeTool15PokeModelSystem6UpdateEv\0"
    "_ZN8PokeTool15PokeModelSystemC1Ev\0"
    "_ZN8PokeTool15PokeModelSystemD1Ev\0"
    "_ZN8Savedata10BoxPokemon16GetSpaceCountAllEPN4gfl24heap11CtrHeapBaseE\0"
    "_ZN8Savedata10BoxPokemon22PutPokemonEmptyTrayAllEPKN3pml8pokepara9CoreParamEjPN4gfl24heap11CtrHeapBaseEPt\0"
    "_ZN8Savedata6MyItem3AddEttb\0"
    "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE\0"
    "_ZN8Savedata9ZukanData10SetPokeSeeERKN3pml8pokepara9CoreParamE\0"
    "_ZN8Savedata9ZukanData11SetDrawDataE6MonsNoN3pml3SexEbh\0"
    "_ZN8Savedata9ZukanData12SetZukanModeENS0_4ModeE\0"
    "_ZN8Savedata9ZukanData14SetDefaultMonsE6MonsNo\0"
    "_ZN8Savedata9ZukanData17SetZukanOSVersionEj\0"
    "_ZN8Savedata9ZukanData19SetPokeRegisterShowE6MonsNo\0"
    "_ZnajPN4gfl24heap11CtrHeapBaseE\0"
    "_ZNK2nw3lyt6TexMap14GetTextureInfoEPNS0_11TextureInfoE\0"
    "_ZNK3app2ui11UIResponder17IsButtonAnimationEv\0"
    "_ZNK3app2ui6UIView10GetG2DUtilEv\0"
    "_ZNK3app2ui6UIView13GetLayoutWorkEj\0"
    "_ZNK3app2ui6UIView9IsDrawingEv\0"
    "_ZNK3app2ui6UIView9IsVisibleEv\0"
    "_ZNK3App4Tool10TalkWindow9GetStatusEv\0"
    "_ZNK3app4tool13ButtonManager14GetUpdateStateEv\0"
    "_ZNK3app4tool13ButtonManager14IsButtonActiveEj\0"
    "_ZNK3app4tool13ButtonManager15IsButtonVisibleEj\0"
    "_ZNK3app4tool8PaneList13GetCursorDataEPjPf\0"
    "_ZNK3app4util19AppRenderingManager10CanDestroyEv\0"
    "_ZNK3app4util19AppRenderingManager9IsCreatedEv\0"
    "_ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE\0"
    "_ZNK3pml8pokepara9CoreParam11EndFastModeEb\0"
    "_ZNK3pml8pokepara9CoreParam11GetNickNameEPN4gfl23str6StrBufE\0"
    "_ZNK3pml8pokepara9CoreParam13StartFastModeEv\0"
    "_ZNK3pml8pokepara9CoreParam14GetPersonalRndEv\0"
    "_ZNK3pml8pokepara9CoreParam25GetNextFormNoFromHoldItemEt\0"
    "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE\0"
    "_ZNK3pml8pokepara9CoreParam6GetSexEv\0"
    "_ZNK3pml8pokepara9CoreParam6IsRareEv\0"
    "_ZNK3pml8pokepara9CoreParam7GetItemEv\0"
    "_ZNK3pml8pokepara9CoreParam8IsHpZeroEv\0"
    "_ZNK3pml8pokepara9CoreParam9GetFormNoEv\0"
    "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv\0"
    "_ZNK3pml9PokeParty16GetMemberCountExENS0_9CountTypeEh\0"
    "_ZNK3pml9PokeParty21GetMemberPointerConstEj\0"
    "_ZNK4gfl22fs16AsyncFileManager10GetArcFileEj\0"
    "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj\0"
    "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj\0"
    "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv\0"
    "_ZNK4gfl22fs16AsyncFileManager33IsArcFileLoadDataPieceBufFinishedEPKv\0"
    "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj\0"
    "_ZNK4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE\0"
    "_ZNK4gfl22fs7ArcFile15GetRealDataSizeEPjjPNS_4heap11CtrHeapBaseE\0"
    "_ZNK4gfl22fs7ArcFile23GetOffsetFromArchiveTopEPjj\0"
    "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv\0"
    "_ZNK4gfl22ui12VectorDevice4GetXEv\0"
    "_ZNK4gfl22ui12VectorDevice4GetYEv\0"
    "_ZNK4gfl22ui13DeviceManager12GetGyroscopeEh\0"
    "_ZNK4gfl22ui13DeviceManager8GetStickEh",
    "_ZNK4gfl22ui13DeviceManager9GetButtonEh\0"
    "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE\0"
    "_ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE\0"
    "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE\0"
    "_ZNK4gfl22ui9Gyroscope7IsValidEv\0"
    "_ZNK4gfl22ui9Gyroscope8GetAngleEv\0"
    "_ZNK4gfl23lyt13LytMultiResID10GetMultiIDEv\0"
    "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj\0"
    "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj\0"
    "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj\0"
    "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23lyt5LytWk7GetPaneEj\0"
    "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23lyt6LytRes10GetTextureEjj\0"
    "_ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE\0"
    "_ZNK4gfl23str7MsgData11GetStrCountEv\0"
    "_ZNK5Field14ZoneDataLoader11GetZoneDataEt\0"
    "_ZNK5Field16ZoneDataAccessor14GetIslandIndexEv\0"
    "_ZNK5Field9EventWork14CheckEventFlagEt\0"
    "_ZNK6System6Camera19CModelViewerInFrame16IsModelOnDisplayEv\0"
    "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv\0"
    "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv\0"
    "_ZNK7GameSys11GameManager22GetDrawingLytWkManagerEv\0"
    "_ZNK8PokeTool10ExtendData12GetStyleTypeERKNS_11SimpleParamE\0"
    "_ZNK8PokeTool10ExtendData13GetTableIndexE6MonsNoh\0"
    "_ZNK8PokeTool10ExtendData14GetLocalNumberEjNS0_9LocalAreaE\0"
    "_ZNK8PokeTool10ExtendData16GetZenkokuNumberEjNS0_9LocalAreaE\0"
    "_ZNK8PokeTool10ExtendData19GetLocalAreaMonsMaxENS0_9LocalAreaE\0"
    "_ZNK8PokeTool11PokemonSort16GetSortedDataMaxEv\0"
    "_ZNK8Savedata3BOX14GetCurrentTrayEv\0"
    "_ZNK8Savedata6MyItem5IsNewEj\0"
    "_ZNK8Savedata6MyItem8AddCheckEtt\0"
    "_ZNK8Savedata8MyStatus13GetNameStringEPN4gfl23str6StrBufE\0"
    "_ZNK8Savedata8MyStatus6GetSexEv\0"
    "_ZNK8Savedata9ZukanData11GetDrawDataE6MonsNoPN3pml3SexEPbPh\0"
    "_ZNK8Savedata9ZukanData12GetZukanModeEv\0"
    "_ZNK8Savedata9ZukanData14GetDefaultMonsEv\0"
    "_ZNK8Savedata9ZukanData14GetPokeGetFlagE6MonsNo\0"
    "_ZNK8Savedata9ZukanData14GetPokeSeeFlagE6MonsNo\0"
    "_ZNK8Savedata9ZukanData15GetLocalCompNumEPKN8PokeTool10ExtendDataENS2_9LocalAreaE\0"
    "_ZNK8Savedata9ZukanData16CheckPokeSeeFormE6MonsNoN3pml3SexEbh\0"
    "_ZNK8Savedata9ZukanData17CheckLocalGetCompEN8PokeTool10ExtendData9LocalAreaEPKS2_\0"
    "_ZNK8Savedata9ZukanData17CheckLocalSeeCompEN8PokeTool10ExtendData9LocalAreaEPKS2_\0"
    "_ZNK8Savedata9ZukanData17GetPokeRandomFlagE6MonsNoN3pml3SexEbh\0"
    "_ZNK8Savedata9ZukanData17GetZukanOSVersionEv\0"
    "_ZNK8Savedata9ZukanData20GetLocalGetCompCountEN8PokeTool10ExtendData9LocalAreaEPKS2_\0"
    "_ZNK8Savedata9ZukanData20GetLocalPokeGetCountEN8PokeTool10ExtendData9LocalAreaEPKS2_\0"
    "_ZNK8Savedata9ZukanData20GetLocalPokeSeeCountEPKN8PokeTool10ExtendDataENS2_9LocalAreaE\0"
    "_ZNK8Savedata9ZukanData20GetLocalSeeCompCountEN8PokeTool10ExtendData9LocalAreaEPKS2_\0"
    "_ZNK8Savedata9ZukanData20GetTextVersionUpFlagE6MonsNoj\0"
    "_ZNK8Savedata9ZukanData23GetPokeRegisterShowFlagE6MonsNoPb\0"
    "_ZNK8Savedata9ZukanData24GetFormNoWhenSetDrawDataE6MonsNohPh\0"
    "_ZnwjPN4gfl24heap11CtrHeapBaseE\0"
    "_ZTIN3app2ui6UIViewE\0"
    "_ZTIN7GameSys8GameProcE\0"
    "_ZTVN10__cxxabiv117__class_type_infoE\0"
    "_ZTVN10__cxxabiv120__si_class_type_infoE\0"
    "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash\0"
    "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash\0"
    "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash",
};
