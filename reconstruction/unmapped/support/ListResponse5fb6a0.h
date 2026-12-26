// Source exposure: mixed (this project's unit for 0x5f3200; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ListResponse5fb6a0: GUESS(low) STANDIN
// a_code, a_message, a_kind, a_values, values, shared_ptr, make_shared: GUESS(low)
// BNETRequester, RequestResponse, HeapList764ba0, BSPlatform, BSLegalDocument, BSFixedString: from the included headers, labelled there
#pragma once

#include "../../bssystem/ListReply5f2f00_5f2f00.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// The response to a request for a list. Its constructor is inside the function that makes a shared one; the merged
// ListReply5f2f00_5f2f00.h has the same type with a constructor of its own.
template <class T>
struct ListResponse5fb6a0 : public BNETRequester::RequestResponse
{
    ListResponse5fb6a0(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const HeapList764ba0<T>& a_values) :
        RequestResponse(a_code, a_message, a_kind),
        values(a_values)
    {
    }

    HeapList764ba0<T> values;  // 38
};
