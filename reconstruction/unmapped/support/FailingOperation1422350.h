// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FailingOperation1422350, Fail, Finish, SetMessage, MessagePart1422350, MessageText1422350, message, text, a_error, a_message, a_text, a_other: GUESS(low) STANDIN; what the operations ask for is not known
// InlineText130c6e0, Text13049c0, Clear, TakeFrom, OwnedOperation, OperationPart, PartWords, OwnerWords: GUESS(low) STANDIN; declared in the included headers or their units
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../buffers/InlineText130c6e0.h"
#include "OwnedOperation_1422230.h"

struct Text13049c0;

// Text with room for 511 characters in place.
class MessageText1422350 : public InlineText130c6e0<0x1FF, Text13049c0>
{
public:
    // The merged InlineText<char, 0x200> has this constructor under its own name.
    MessageText1422350(const char* a_text);  // callee at 0x1390280

    // Replaces the text with that of a_other, which ends up empty.
    MessageText1422350& operator=(MessageText1422350&& a_other)
    {
        Clear();
        TakeFrom(a_other);
        return *this;
    }
};
static_assert(sizeof(MessageText1422350) == 0x220, "MessageText1422350 size");

// The part of an operation, with a message right behind the owner.
template <int OwnerWords>
struct MessagePart1422350 : OperationPart<OwnerWords>
{
    MessageText1422350 message;  // 880 for 271 words, 90 for 17 words
};
static_assert(offsetof(MessagePart1422350<271>, message) == 0x880, "message offset");
static_assert(offsetof(MessagePart1422350<17>, message) == 0x90, "message offset");

// An operation that can end with an error and a message. guess: member 08, the owner in the base, is not set until the operation ends.
template <int PartWords, int OwnerWords>
class FailingOperation1422350 : public OwnedOperation<PartWords, OwnerWords>
{
public:
    virtual void Finish(std::uint64_t a_error);  // 05

    // Stores the message in the part and passes the error on, unless member 08 is set already.
    void Fail(std::uint64_t a_error, const char* a_message)
    {
        if (!this->owner.load()) {
            SetMessage(a_message);
            Finish(a_error);
        }
    }

private:
    // Stores a copy of a_message in the part.
    void SetMessage(const char* a_message)
    {
        MessageText1422350 text(a_message);
        static_cast<MessagePart1422350<OwnerWords>*>(this->part)->message = std::move(text);
    }
};
