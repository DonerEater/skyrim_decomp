// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a9fc0 NativeFunction_14a9fc0::NativeFunction_14a9fc0
// Adapted bodies: none.
#include "FreeFunction_14a9fc0.h"

// Initializes the native function metadata, parameter descriptor table, empty doc string, and parameter names.
NativeFunction_14a9fc0::NativeFunction_14a9fc0(
    const char* funcName,
    const char* className,
    const char* stateName,
    bool isStatic,
    std::uint32_t paramCount)
    : funcName10(funcName),
      className18(className),
      stateName20(stateName),
      retType28(),
      descTable30(paramCount, 0),
      isStatic40(isStatic),
      isNative41(false),
      isLatent42(false),
      userFlags44(0),
      docString48(GetEmptyString_14a9fc0())
{
    InitParamNames(paramCount);
}
