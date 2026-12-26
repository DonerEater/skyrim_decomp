// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through BSString_5821b0.h, BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxData: EXE_RTTI
// MessageBoxData::callback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMessageData, unk08, unk09, ButtonArray, body, buttons, type, cancelId, depth: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayBase_5821b0.h"
#include "bscore/BSString_5821b0.h"

class IMessageData
{
public:
    IMessageData() : unk08(false), unk09(false) {}
    virtual ~IMessageData();

    bool unk08;  // 08
    bool unk09;  // 09
};
struct ButtonArray : BSTArrayHeapAllocator, BSTArrayBase
{
};
class MessageBoxData : public IMessageData
{
public:
    MessageBoxData();

    BSString      body;      // 10
    ButtonArray   buttons;   // 20
    std::uint32_t type;      // 38
    std::int32_t  cancelId;  // 3C
    void*         callback;  // 40
    std::uint64_t depth;     // 48
};
