#ifndef CRO_LAYOUT_CHECK_HPP
#define CRO_LAYOUT_CHECK_HPP

// ARMCC 4.1 predates static_assert. Keep every extent and offset check at compile time.
#define CRO_LAYOUT_NAME_(line) cro_layout_check_##line
#define CRO_LAYOUT_NAME(line) CRO_LAYOUT_NAME_(line)
#define CRO_LAYOUT_CHECK(condition, message) typedef char CRO_LAYOUT_NAME(__LINE__)[(condition) ? 1 : -1]

#endif
