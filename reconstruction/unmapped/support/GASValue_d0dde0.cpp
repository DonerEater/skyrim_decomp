// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CrashLogger names 0xd0dde0 under a different class/method name; this unit uses an address-suffixed stand-in class name to avoid collisions.
// 0xd0dde0 GASValue_d0dde0::ToBool
// CI hash: 0xd0dde0 ?ToBool@GASValue_d0dde0@@QEBA_NPEBUEnv_d0dde0@@@Z
#include "GASValue_d0dde0.h"

// Converts this value to a boolean following ActionScript version rules in env.
bool GASValue_d0dde0::ToBool(const Env_d0dde0* env) const
{
    const std::uint8_t t = type;
    if (t == 5)
    {
        if (stringVal->length != 0)
        {
            if (env->version > 6)
                return true;
            double num;
            if (ParseNumber_d0dde0(&num, stringVal->data))
            {
                double val = num;
                if (!IsNaN_d0dde0(val) && val != 0.0)
                    return true;
                return false;
            }
        }
        return false;
    }
    if (t == 3)
    {
        union { double d; std::uint64_t u; } cv;
        cv.d = numberVal;
        if ((cv.u & 0x7ff0000000000000ULL) != 0x7ff0000000000000ULL ||
            (cv.u & 0x000fffffffffffffULL) == 0)
        {
            if (cv.d == 0.0)
                return false;
            return true;
        }
        return false;
    }
    if (t == 4)
        return intVal != 0;
    if (t == 2)
        return boolVal;
    if (t == 6)
        return ptrVal != nullptr;
    if (t == 7)
        return GetRef() != nullptr;
    if (t == 8)
        return ptrVal != nullptr;
    if (t != 11)
        return false;
    return true;
}
