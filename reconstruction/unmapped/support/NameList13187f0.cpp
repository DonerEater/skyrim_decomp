// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13187f0 NameList13187f0::Contains
// CI hash: 0x13187f0 ?Contains@NameList13187f0@@QEAA_NPEBD@Z
// Adapted bodies: none.
#include "NameList13187f0.h"

#include "FreeFunction_1400950.h"
#include "Obj128eed0.h"

namespace
{
// Returns the first text, wherever the texts are held.
inline InlineText<char, 0x40>* GetBegin(Texts1281c90& a_texts)
{
    return !a_texts.heap.empty() ? a_texts.heap.data() : a_texts.local();
}

// Returns the place after the last text.
inline InlineText<char, 0x40>* GetEnd(Texts1281c90& a_texts)
{
    return !a_texts.heap.empty() ? a_texts.heap.data() + a_texts.count : a_texts.local() + a_texts.count;
}
}

// Looks for a name in the list; an empty one is never found.
bool NameList13187f0::Contains(const char* a_name)
{
    // The test for an empty text. Obj128eed0.h declares its parameter as a placeholder class, not as a text, hence the cast.
    if (!Obj128eed0::Function128eed0(reinterpret_cast<const Obj128eed0*>(a_name))) {
        InlineText<char, 0x40>*       name = GetBegin(names);
        InlineText<char, 0x40>* const last = GetEnd(names);
        for (; name != last; ++name) {
            if (CompareNoCase_128eb20(a_name, name->Get()) == 0) {
                return true;
            }
        }
    }
    return false;
}
