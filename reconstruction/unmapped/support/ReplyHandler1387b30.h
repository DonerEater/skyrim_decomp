// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0) and checked against the pinned image listing; the wrapper is from the merged Callback.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the error message, from the merged unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0)
// ReplyHandler1387b30, ReplyFunction1387b30, isActive, a_reply, detail, message, formatted, kPlainLevel, kErrorLevel: GUESS(low) STANDIN; the callable of one reply, named by address
// g_text1afe1d0, g_format1afe200: GUESS(low); texts of the image, named after their addresses
// Record_13041c0, Message_13041c0, describe_13041c0, format_13041c0, emit_13041c0: GUESS(low); declared in FreeFunction_13041c0.h
// CallableBase, ICopyableCallable, FunctionImpl, Copyable: EXE_RTTI; declared in Callback.h. guess: the tables at 0x1afe2b0 and 0x1afe2d0 are of these classes; the image has no type information for them, but they have the same four slots
// gLogChannel_20d5044, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj131a540, Obj131a580: GUESS(low); declared in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "Callback.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_13041c0.h"
#include "Obj131a540.h"
#include "Obj131a580.h"

extern const char g_text1afe1d0[];    // external: 0x1afe1d0
extern const char g_format1afe200[];  // external: 0x1afe200, takes two texts

// The function object that receives such a reply.
using ReplyFunction1387b30 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Record_13041c0&&)>;

// Receives the reply to one request.
struct ReplyHandler1387b30
{
    // The levels of the two messages.
    static constexpr std::int32_t kPlainLevel = 0;
    static constexpr std::int32_t kErrorLevel = 5;

    // Writes a fixed log line when the reply has no error, or else one with the name of the error and the text of the reply. Clears the flag in both cases.
    void operator()(const Record_13041c0& a_reply) const
    {
        if (!a_reply.source) {
            if (!Function128c360(gLogChannel_20d5044, kPlainLevel)) {
                // The merged declaration returns an unsigned number; the level is compared as a signed one.
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5044)) <= kPlainLevel) {
                    Obj131a540::Function131a540(kPlainLevel, g_text1afe1d0);
                }
                if (Function128c1a0(kPlainLevel, gLogChannel_20d5044)) {
                    Obj131a580::Function131a580(kPlainLevel, g_text1afe1d0);
                }
            }
        } else {
            const char* detail = a_reply.sentinel != a_reply.text ? a_reply.text : a_reply.storage;
            Message_13041c0 message;
            const Message_13041c0* formatted = format_13041c0(&message, g_format1afe200, describe_13041c0(a_reply.source), detail);
            emit_13041c0(kErrorLevel, a_reply.source, formatted->content);
        }
        *isActive = false;
    }

    std::atomic<bool>* isActive;  // 00
};
static_assert(sizeof(ReplyHandler1387b30) == 0x08, "the deleting destructor of the wrapper frees 0x10");

// Instantiated in the matching .cpp.
extern template void ReplyFunction1387b30::CallableBase<ReplyFunction1387b30::ICopyableCallable, ReplyHandler1387b30>::Invoke(Record_13041c0&&);
