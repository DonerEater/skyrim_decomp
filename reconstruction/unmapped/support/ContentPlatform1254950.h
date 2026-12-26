// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names through Account_12a3ca0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult, BSPlatform::BSUserContent: EXE_RTTI; declared in the included header
// Target125a980, Callee125f640: from Owner125a980_125a980.h, labelled there
// Key1257860: from Obj1257860.h, labelled there
// Obj1254520, List1254520, enabled, ready, list: from Obj1254520_1254520.h, labelled there
// ContentPlatform1254950, Function1254950, Function1254b80, RequestWithoutOption, RequestWithOption: GUESS(low) STANDIN; Obj1254520 with the full callback type
// ContentClient1254950, Function12bfa00, ContentCallback1254950: GUESS(low) STANDIN; List1254520 with the full callback type
// Wait_12b2be0: from Account_12a3ca0.h, labelled there
// kNoAnswer, kNotReady, kNotStarted: GUESS(low); the numbers this object uses as results, the first two named as in Account_12a3ca0.h
// a_key, a_out, a_callback, a_option, request: GUESS(low)
#pragma once

#include "Account_12a3ca0.h"
#include "Obj1254520_1254520.h"
#include "Obj1257860.h"
#include "Owner125a980_125a980.h"

#include <cstdint>
#include <functional>

// Receives the result of a request and, when the result is 0, the content.
using ContentCallback1254950 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;

// Sends the requests.
class ContentClient1254950 : public List1254520
{
public:
    std::size_t Function12bfa00(Key1257860 a_key, ContentCallback1254950 a_callback, bool a_option);  // callee at 0x12bfa00
};

class ContentPlatform1254950 : public Obj1254520
{
public:
    static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);
    static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(3);
    static constexpr BSPlatform::BNetResult kNotStarted = static_cast<BSPlatform::BNetResult>(4);

    // Request the content of a key, wait for it and hand it to a_out. They differ in the option of the request.
    BSPlatform::BNetResult Function1254950(Key1257860 a_key, Target125a980& a_out);  // compared: 0x1254950
    BSPlatform::BNetResult Function1254b80(Key1257860 a_key, Target125a980& a_out);  // compared: 0x1254b80

private:
    // Obj1254520::Function1254ab0 with the full callback type. Returns the number of the request, or -1 when none was sent.
    std::size_t RequestWithoutOption(Key1257860 a_key, ContentCallback1254950 a_callback)
    {
        std::size_t request = static_cast<std::size_t>(-1);
        if (enabled && list) {
            request = static_cast<ContentClient1254950*>(list)->Function12bfa00(a_key, a_callback, false);
        }
        return request;
    }

    // Obj1254520::Function1254ce0 with the full callback type.
    std::size_t RequestWithOption(Key1257860 a_key, ContentCallback1254950 a_callback)
    {
        std::size_t request = static_cast<std::size_t>(-1);
        if (enabled && list) {
            request = static_cast<ContentClient1254950*>(list)->Function12bfa00(a_key, a_callback, true);
        }
        return request;
    }
};
