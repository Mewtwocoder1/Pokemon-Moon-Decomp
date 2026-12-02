#ifndef CRO_LEAF_FIELDS_HPP
#define CRO_LEAF_FIELDS_HPP

#include <stdint.h>

namespace cro {

template <typename T>
inline const T &field(const void *object, unsigned offset)
{
    return *reinterpret_cast<const T *>(static_cast<const uint8_t *>(object) + offset);
}

template <typename T>
inline T &field(void *object, unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<uint8_t *>(object) + offset);
}

} // namespace cro

#endif
