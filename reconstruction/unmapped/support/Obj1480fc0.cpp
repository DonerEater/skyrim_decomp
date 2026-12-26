// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base classes from FreeFunction_14810d0.h and Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1480fc0 Obj1480fc0::Obj1480fc0
// Adapted bodies: Obj1480fc0::Obj1480fc0, from Obj_14810d0::Obj_14810d0 (unmapped/support/FreeFunction_14810d0.cpp).
#include "Obj1480fc0.h"

// Keeps the arguments, makes the callback and gives it the number of this operation. There is no second object yet.
Obj1480fc0::Obj1480fc0(
    std::uint64_t a_arg1,
    std::uint64_t a_arg2,
    std::uint64_t a_arg3,
    std::uint64_t a_arg4,
    std::uint64_t a_arg5,
    const Range170_14810d0& a_range,
    const std::uint64_t& a_arg7,
    const Factory1_14810d0& a_factory) :
    field148(a_arg1),
    field150(a_arg2),
    field158(a_arg3),
    field160(a_arg4),
    field168(a_arg5),
    range170(a_range),
    field180(0),
    field188(a_arg7),
    callback190(a_factory.Clone())
{
    const std::uint64_t requestId = GetId();
    callback190.data->requestId = requestId;
}
