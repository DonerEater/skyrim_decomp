// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7da170 Function7da170
// Adapted bodies: none
#include "FreeFunction_7da170.h"

namespace
{
    // Collects scrap array data for a_ref via g_mgrA_7da170 and creates the resulting object via g_mgrB_7da170.
    inline void* CreateWithRef_7da170(RefObj_7da170* a_ref, void* a_arg1, std::uint32_t a_arg3, std::uint32_t a_arg4,
        void* a_arg5, void* a_arg6, bool a_arg7)
    {
        void* result = nullptr;
        if (g_mgrA_7da170 && g_mgrB_7da170) {
            ScrapArray_7da170 arr;
            g_mgrA_7da170->Collect(a_ref, a_arg1, arr);
            result = g_mgrB_7da170->Create(a_arg3, arr, a_arg4, a_arg5, a_arg6, a_arg7);
        }
        return result;
    }
}

// Acquires a reference from a_provider, collects scrap array data via g_mgrA_7da170, and creates an object via g_mgrB_7da170.
void* Function7da170(void* a_arg1, Provider_7da170* a_provider, std::uint32_t a_arg3, std::uint32_t a_arg4,
    void* a_arg5, void* a_arg6, bool a_arg7)
{
    RefPtr_7da170 ref;
    if (!a_provider->sub38.GetRef(ref)) {
        return nullptr;
    }

    return CreateWithRef_7da170(ref.ptr, a_arg1, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7);
}
