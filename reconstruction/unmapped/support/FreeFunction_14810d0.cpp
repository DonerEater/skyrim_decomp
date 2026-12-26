// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base classes from Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// 0x14810d0 Obj_14810d0::Obj_14810d0
// Adapted bodies: none.
#include "FreeFunction_14810d0.h"

// Constructs both composite and async-node bases, initializes fields and factory handles, and records the node request ID.
Obj_14810d0::Obj_14810d0(
    std::uint64_t a_arg1,
    std::uint64_t a_arg2,
    std::uint64_t a_arg3,
    std::uint64_t a_arg4,
    std::uint64_t a_arg5,
    const Range170_14810d0& a_range,
    const std::uint64_t& a_arg7,
    const Factory1_14810d0& a_factory1,
    Factory2_14810d0* const& a_factory2)
    : Composite_14810d0()
    , Node_14810d0()
    , field148(a_arg1)
    , field150(a_arg2)
    , field158(a_arg3)
    , field160(a_arg4)
    , field168(a_arg5)
    , range170(a_range)
    , field180(0)
    , field188(a_arg7)
    , callback190(a_factory1.Clone())
    , handle1A0(CreateHandle_14810d0(a_factory2))
{
    const std::uint64_t requestId = GetId();
    callback190.data->requestId = requestId;
}
