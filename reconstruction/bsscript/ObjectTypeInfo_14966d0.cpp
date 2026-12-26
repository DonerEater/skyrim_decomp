// Source exposure: mixed (community declarations through ObjectTypeInfo_1492e00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; CommonLibSSE-NG (MIT) declarations through the included header.
// 0x14966d0 BSScript::ObjectTypeInfo::FindNamedState
// CI hash: 0x14966d0 ?FindNamedState@ObjectTypeInfo@BSScript@@QEBAPEBUNamedStateInfo@12@PEBD@Z
// Adapted bodies: none in this unit; the accessor it calls stands in ObjectTypeInfo_1492e00.h, credited there.
// Labels: ObjectTypeInfo_14966d0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ObjectTypeInfo_14966d0.h"

#include <cstdint>
#include <cstring>

namespace BSScript
{
    // 0x14966d0
    // Looks for the state of that name by halves, without regard to case; null when there is none.
    const ObjectTypeInfo::NamedStateInfo* ObjectTypeInfo::FindNamedState(const char* a_name) const
    {
        const NamedStateInfo* states = GetNamedStateIter();
        std::uint32_t high = namedStateCount;
        const NamedStateInfo* found = nullptr;
        if (high) {
            std::uint32_t low = 0;
            do {
                const std::uint32_t middle = (low + high) / 2;
                const NamedStateInfo* state = &states[middle];
                const int order = _stricmp(a_name, state->name.value);
                if (order < 0) {
                    high = middle;
                } else if (order > 0) {
                    low = middle + 1;
                } else {
                    found = state;
                }
            } while (low < high && !found);
        }
        return found;
    }
}
