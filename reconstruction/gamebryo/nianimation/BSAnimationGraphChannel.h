// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image; Fallout 4 sibling, only the location that the origin check reports).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphChannel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSAnimationGraphChannel::~BSAnimationGraphChannel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, IncRef, PollChannelUpdateImpl, channelName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// AnimationChannelValue, refCount, unk04, value, asFloat, asBits, SetValue, a_flag, a_name, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_549640.h"

// The count of the holders of a shared object.
class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    // Counts are updated atomically across engine threads.
    void IncRef() { _InterlockedIncrement(&refCount); }

    long          refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// guess: the value of a channel, kept as four bytes for every value type.
union AnimationChannelValue
{
    AnimationChannelValue() = default;
    AnimationChannelValue(float a_value) : asFloat(a_value) {}
    AnimationChannelValue(std::int32_t a_value) : asBits(a_value) {}

    float         asFloat;
    std::uint32_t asBits;
};
static_assert(sizeof(AnimationChannelValue) == 0x4, "AnimationChannelValue size");

// Feeds one variable of an animation graph.
class BSAnimationGraphChannel : public BSIntrusiveRefCounted {
public:
    BSAnimationGraphChannel();
    explicit BSAnimationGraphChannel(const BSFixedStringCI& a_name) : channelName(a_name), value(0.0f) {}
    virtual ~BSAnimationGraphChannel();                   // 00, compared: 0x21f0c0 (scalar deleting destructor)
    virtual void PollChannelUpdateImpl(bool a_flag) = 0;  // 01

    void SetValue(const float& a_value) { value.asFloat = a_value; }
    void SetValue(const std::int32_t& a_value) { value.asBits = a_value; }
    void SetValue(const bool& a_value);  // callee at 0xbec830, declared only

    BSFixedStringCI       channelName;  // 10
    AnimationChannelValue value;        // 18
};
static_assert(sizeof(BSAnimationGraphChannel) == 0x20, "BSAnimationGraphChannel size");
static_assert(offsetof(BSAnimationGraphChannel, value) == 0x18, "BSAnimationGraphChannel::value offset");
