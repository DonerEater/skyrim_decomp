// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb97e50 HavokObj_b97e50::Functionb97e50
// Adapted bodies: none
#include "HavokObj_b97e50.h"

// Wraps a physics system into a temporary hkpPhysicsData and forwards it to the serializer helper.
Result_b97e50 HavokObj_b97e50::Functionb97e50(void* a_arg1, void* a_arg2, Flags_b97e50 a_arg3, void* a_arg4, bool a_arg5)
{
    if (a_arg1 == nullptr || a_arg2 == nullptr) {
        return Result_b97e50(0);
    }

    Result_b97e50 result;
    {
        PhysicsData_b97e50 data;
        data.AddSystem(a_arg1, a_arg5);
        result = hkHelper_b97ef0(&data, a_arg2, a_arg3, a_arg4);
    }
    return result;
}
