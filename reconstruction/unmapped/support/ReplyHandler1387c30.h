// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/ReplyHandler1387b30.h and unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0) and checked against the pinned image listing; the wrapper is from the merged Callback.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyHandler1387c30, from ReplyHandler1387b30 (unmapped/support/ReplyHandler1387b30.h); its error message is from the merged unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0)
// ReplyHandler1387c30, ReplyFunction1387c30, Reply1387c30, Store13090b0, unk00, unk20, content, error, text, owner, isStored, kQuietError, a_owner, a_content, isActive, a_reply, detail, message, formatted, kPlainLevel, kWarningLevel: GUESS(low) STANDIN; the callable of one reply, named by address
// g_text1afe098, g_format1afe0c8: GUESS(low); texts of the image, named after their addresses
// LockOwner1308e90, Function1308e90: from FreeFunction_1308e90.h, labelled there
// Message_13041c0, describe_13041c0, format_13041c0, emit_13041c0: GUESS(low); declared in FreeFunction_13041c0.h
// CallableBase, ICopyableCallable, FunctionImpl, Copyable: EXE_RTTI; declared in Callback.h
// gLogChannel_20d5044, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj131a540, Obj131a580: GUESS(low); declared in the included headers
#pragma once

#include "FreeFunction_1308e90.h"
#include "ReplyHandler1387b30.h"

extern const char g_text1afe098[];    // external: 0x1afe098
extern const char g_format1afe0c8[];  // external: 0x1afe0c8, takes two texts

// A reply with its content before the error.
struct Reply1387c30
{
    std::uint64_t unk00;        // 00
    std::uint64_t content[2];   // 08
    void*         error;        // 18
    std::uint64_t unk20[3];     // 20
    char          text[1];      // 38
};
static_assert(offsetof(Reply1387c30, error) == 0x18, "Reply1387c30::error offset");
static_assert(offsetof(Reply1387c30, text) == 0x38, "Reply1387c30::text offset");

void Store13090b0(LockOwner1308e90* a_owner, const void* a_content);  // callee at 0x13090b0

using ReplyFunction1387c30 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Reply1387c30&&)>;

// Receives the reply to one request.
struct ReplyHandler1387c30
{
    static constexpr std::int32_t kPlainLevel = 0;
    static constexpr std::int32_t kWarningLevel = 4;
    // The error that is not worth a message.
    static constexpr std::uint64_t kQuietError = 0x200000000000B;

    // Stores the content of a reply without an error. An error gets a log line, unless the owner has nothing yet or the error is
    // the quiet one. Clears the flag in all cases.
    void operator()(const Reply1387c30& a_reply) const
    {
        // the number of the error, kept from before the owner is asked
        const std::uint64_t error = reinterpret_cast<std::uint64_t>(a_reply.error);
        const bool isStored = Function1308e90(owner);
        if (!a_reply.error) {
            if (!Function128c360(gLogChannel_20d5044, kPlainLevel)) {
                // The merged declaration returns an unsigned number; the level is compared as a signed one.
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5044)) <= kPlainLevel) {
                    Obj131a540::Function131a540(kPlainLevel, g_text1afe098);
                }
                if (Function128c1a0(kPlainLevel, gLogChannel_20d5044)) {
                    Obj131a580::Function131a580(kPlainLevel, g_text1afe098);
                }
            }
            Store13090b0(owner, a_reply.content);
        } else if (error != kQuietError && isStored) {
            Message_13041c0 message;
            const Message_13041c0* formatted = format_13041c0(&message, g_format1afe0c8, describe_13041c0(a_reply.error), a_reply.text);
            emit_13041c0(kWarningLevel, a_reply.error, formatted->content);
        }
        *isActive = false;
    }

    std::atomic<bool>* isActive;  // 00
    LockOwner1308e90*  owner;     // 08
};

// Instantiated in the matching .cpp.
extern template void ReplyFunction1387c30::CallableBase<ReplyFunction1387c30::ICopyableCallable, ReplyHandler1387c30>::Invoke(Reply1387c30&&);
