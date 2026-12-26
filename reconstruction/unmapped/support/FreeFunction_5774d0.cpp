// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5774d0 Entry_5774d0::Entry_5774d0
// Adapted bodies: none.
#include "FreeFunction_5774d0.h"

// Constructs an entry by copying two strings, a shared item handle, a value, a callback, and trailing user data.
Entry_5774d0::Entry_5774d0(
    const char* firstText,
    const char* secondText,
    std::shared_ptr<Item_5774d0> item,
    std::uint32_t value,
    std::function<void()> callback,
    std::uint64_t userData)
    : str00(firstText)
    , str10(secondText)
    , item20(item)
    , value30(value)
    , callback38(callback)
    , userData78(userData)
{
}
