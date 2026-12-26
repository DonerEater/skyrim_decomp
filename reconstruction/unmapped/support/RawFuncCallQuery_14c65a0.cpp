// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c65a0 RawFuncCallQuery_14c65a0::RawFuncCallQuery_14c65a0
// Adapted bodies: none.
#include "RawFuncCallQuery_14c65a0.h"

// Initializes a raw function call query by copying the target type, name, receiver value, and argument array.
RawFuncCallQuery_14c65a0::RawFuncCallQuery_14c65a0(
    std::uint32_t a_callType,
    const SmartPtr_14c65a0<RefObj_14c65a0>& a_objType,
    const FixedStringCS_14c65a0& a_name,
    const Variable_14c65a0& a_self,
    const ScrapArray_14c65a0& a_args) :
    callType(a_callType),
    objType(a_objType),
    name(a_name),
    self(a_self),
    args(a_args)
{
}
