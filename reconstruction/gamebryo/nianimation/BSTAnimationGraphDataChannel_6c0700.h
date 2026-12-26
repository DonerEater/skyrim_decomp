// Source exposure: mixed (the pinned image listing and its RTTI; names from the 2013 symbol map; community declarations).
// Code origin: adapted from the matched twin 0x6c0890 (unmapped/support/FreeFunction_6c0890); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTAnimationGraphDataChannel, ActorDirectionChannel, Actor: EXE_RTTI
// BSTAnimationGraphDataChannel::PollChannelUpdateImpl, ActorDirectionChannel::operator(): SYMBOLS(tesv-2013-map); the map's versions take no flag, the flag comes from the listing
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// BSAnimationGraphChannel, AnimationChannelValue, BSFixedStringCI, MemoryManager: from the included headers, labelled there
// target, lastValue, a_flag, a_name, a_target, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "BSAnimationGraphChannel.h"

class Actor;

// A channel that asks its functor for the value of one target object.
template <class TTarget, class TValue, template <class, class> class TFunctor>
class BSTAnimationGraphDataChannel : public BSAnimationGraphChannel, public TFunctor<TTarget, TValue>
{
public:
    BSTAnimationGraphDataChannel(const BSFixedStringCI& a_name, TTarget* a_target, const TValue& a_value) :
        BSAnimationGraphChannel(a_name), target(a_target)
    {
        SetValue(a_value);
    }
    ~BSTAnimationGraphDataChannel() override;  // declared only

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Asks the functor for the current value and keeps it in the channel. Compared: 0x6c0700 and 0x6c0980.
    void PollChannelUpdateImpl(bool a_flag) override
    {
        TValue polled;
        (*this)(channelName, a_flag, *target, polled);
        value = AnimationChannelValue(polled);
    }

    TTarget* target;  // 28
};

// Finds the direction value of an actor.
template <class TTarget, class TValue>
class ActorDirectionChannel
{
protected:
    ActorDirectionChannel();  // callee at 0x7c6d50, declared only
    void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value);  // callee at 0x7c6d60, declared only

    TValue lastValue;  // 00; the callee compares it with the new value and then replaces it
};

using ActorDirectionDataChannel = BSTAnimationGraphDataChannel<Actor, float, ActorDirectionChannel>;
static_assert(sizeof(ActorDirectionDataChannel) == 0x30, "data channel size");
