// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab1fc0 ClassDescriptor_ab1fc0::GetDefault
// Adapted bodies: none
#include "ClassDescriptor_ab1fc0.h"

// Retrieves the default value for member a_index into a_out, returning 0 on success.
std::int32_t ClassDescriptor_ab1fc0::GetDefault(std::int32_t a_index, Variant_ab1fc0* a_out) const
{
    const std::int32_t* defaults = defaults38;
    if (defaults != nullptr) {
        const std::int32_t offset = defaults[a_index];
        if (offset >= 0 || offset == -2) {
            std::int32_t result = 0;
            const void*  src = g_zeroDefault_ab1fc0;
            if (offset != -2) {
                src = reinterpret_cast<const std::uint8_t*>(defaults) + offset;
            }

            const Member_ab1fc0& member = members28[a_index];
            const std::uint8_t   type = member.type18;

            if (type == 0x14) {
                void* cls = member.GetClass();
                a_out->ptrVal10 = *static_cast<void* const*>(src);
                a_out->type00 = 0x14;
                a_out->meta18 = cls;
            } else if (type == 0x18 || type == 0x1F) {
                void*              enumDesc = member.GetEnum();
                const std::int32_t enumVal = member.GetEnumValue(src);
                a_out->meta18 = enumDesc;
                a_out->intVal10 = enumVal;
                a_out->type00 = 0x18;
            } else {
                result = ReadValue_ab1fc0(a_out, src, type);
            }
            return result;
        }
    }

    return 1;
}
