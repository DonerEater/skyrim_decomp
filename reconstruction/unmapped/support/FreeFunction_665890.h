// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Rtti_665890, Target_665890, Node_665890, Obj40_665890, Extra_665890, Self_665890, name00, base08, inner10, target20, flags18, obj40, items118, count122, Vfn00, Vfn08, GetRTTI10, Vfn10, Vfn18, Vfn20, Vfn28, Vfn30, Vfn38, Vfn40, Vfn48, Vfn50, Vfn58, Vfn60, Vfn68, Vfn70, Vfn78, Vfn80, Vfn88, GetNode90, g_rtti_665890, GetExtra_665890, FindNode_665890, CheckInner_665890, IsKindOf_665890, CastTarget_665890, Function665890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rtti_665890
{
    const char* name00;
    const Rtti_665890* base08;
};

static_assert(offsetof(Rtti_665890, base08) == 0x08, "layout");

struct Target_665890
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual const Rtti_665890* GetRTTI10() const;

    std::uint8_t unk08[0x08];
    void* inner10;
};

static_assert(offsetof(Target_665890, inner10) == 0x10, "layout");

struct Node_665890
{
    std::uint8_t unk00[0x20];
    Target_665890* target20;
};

static_assert(offsetof(Node_665890, target20) == 0x20, "layout");

struct Obj40_665890
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void Vfn50();
    virtual void Vfn58();
    virtual void Vfn60();
    virtual void Vfn68();
    virtual void Vfn70();
    virtual void Vfn78();
    virtual void Vfn80();
    virtual void Vfn88();
    virtual Node_665890* GetNode90();
};

struct Extra_665890
{
    std::uint8_t unk00[0x18];
    std::uint8_t flags18;
};

static_assert(offsetof(Extra_665890, flags18) == 0x18, "layout");

struct Self_665890
{
    std::uint8_t unk00[0x40];
    Obj40_665890* obj40;
    std::uint8_t unk48[0xD0];
    void** items118;
    std::uint16_t unk120;
    std::uint16_t count122;
};

static_assert(offsetof(Self_665890, obj40) == 0x40, "layout");
static_assert(offsetof(Self_665890, items118) == 0x118, "layout");
static_assert(offsetof(Self_665890, count122) == 0x122, "layout");

extern const Rtti_665890 g_rtti_665890;

Extra_665890* GetExtra_665890(Self_665890* a_self);
void FindNode_665890(void* a_item, Node_665890** a_outNode);
std::uint8_t* CheckInner_665890(void* a_inner, std::uint64_t* a_scratch);

// Walks the RTTI parent chain to check whether a_rtti matches a_target.
inline bool IsKindOf_665890(const Rtti_665890* a_rtti, const Rtti_665890* a_target)
{
    for (const Rtti_665890* cur = a_rtti; cur != nullptr; cur = cur->base08) {
        if (cur == a_target) {
            return true;
        }
    }
    return false;
}

// Returns a_target when its RTTI matches g_rtti_665890, or nullptr otherwise.
inline Target_665890* CastTarget_665890(Target_665890* a_target)
{
    const bool ok = IsKindOf_665890(a_target->GetRTTI10(), &g_rtti_665890);
    return ok ? a_target : nullptr;
}

std::uint32_t Function665890(Self_665890* a_self);
