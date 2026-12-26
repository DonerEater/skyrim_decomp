// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkClass_af18b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf18b0 ClassChecker::CollectParents
// CI hash: 0xaf18b0 ?CollectParents@ClassChecker@@SAXAEBVhkClass@@AEBU?$hkArray@URegistryEntry@@@@AEAU?$hkArray@PEBD@@@Z
// Adapted bodies: none
#include "ClassChecker_af18b0.h"

// Lists the names of the entries whose class is the given one or a parent of it.
void ClassChecker::CollectParents(const hkClass& a_class, const hkArray<RegistryEntry>& a_entries, hkArray<const char*>& a_out)
{
    const std::int32_t count = a_entries._size;
    for (std::int32_t i = 0; i < count; i++) {
        ClassRegistry* classes = g_registry->GetClassRegistry();
        const char*    name = a_entries._data[i].name;
        const hkClass* found = classes->GetClass(name);
        if (a_class.HasParent(found)) {
            a_out.PushBack(a_entries._data[i].name);
        }
    }
}
