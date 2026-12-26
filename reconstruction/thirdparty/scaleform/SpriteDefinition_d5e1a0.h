// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FrameAction, Execute, Unk02, Unk03, Unk04, Unk05, Restore, FrameActions, items, size, SpriteDefinition, Unk01, Unk06, Unk07, Unk08, Unk09, Unk0A, GetFrame, GetFrameActions, RunFrameOnce, RestoreFrames, unk010, definition, unk118, framesDone: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

class FrameAction
{
public:
    virtual ~FrameAction();
    virtual void Execute(void* a_target);  // 01
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Restore(void* a_target, std::uint32_t a_frame);  // 06
};
struct FrameActions
{
    FrameAction** items;  // 00
    std::uint32_t size;   // 08
};
class SpriteDefinition
{
public:
    virtual ~SpriteDefinition();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void GetFrame(FrameActions* a_out, std::uint32_t a_frame);         // 0B
    virtual bool GetFrameActions(FrameActions* a_out, std::uint32_t a_frame);  // 0C
};
class GFxSprite : public GRefCountNTSImpl
{
public:
    void RunFrameOnce(std::uint32_t a_frame);
    void RestoreFrames(void* a_target, std::uint32_t a_first, std::uint32_t a_last);

    std::uint8_t      unk010[0x100];  // 010
    SpriteDefinition* definition;     // 110
    std::uint8_t      unk118[0x38];   // 118
    bool*             framesDone;     // 150
};
