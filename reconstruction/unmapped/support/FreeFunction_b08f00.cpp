// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner_b08f00::getEventId.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb08f00 Owner_b08f00::getEventId
// CI hash: 0xb08f00 ?getEventId@Owner_b08f00@@QEBAHPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_1_o2.cpp:191
// Adapted bodies: Owner_b08f00::getEventId, from src/f4staging/f4blk_141ed0000_1_o2.cpp (0x141ed1a30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b08f00.h"

// Returns the position of the first event name equal to the given one, or -1 when none is, also when the list is empty.
int Owner_b08f00::getEventId(const char* a_name) const
{
    const StringData_b08f00* stringData = graph->stringData;
    const std::int64_t count = stringData->names.size;
    int result = 0;
    for (std::int64_t index = 0; index < count; ++result, ++index) {
        if (Functionaa58f0(a_name, reinterpret_cast<const char*>(stringData->names.data[index] & ~kNameFlag_b08f00)) == 0) {
            return result;
        }
    }
    return -1;
}
