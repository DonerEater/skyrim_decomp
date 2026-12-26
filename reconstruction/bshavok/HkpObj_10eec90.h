// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10eec90, HkpContainer_10eec90, CreateSub_10eec90, ApplySub_10eec90, ReleaseObj_10eec90, HasActiveItem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpContainer_10eec90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual std::int32_t GetFirstKey();
    virtual std::int32_t GetNextKey(std::int32_t a_key);
    virtual void Slot4();
    virtual struct HkpObj_10eec90* GetChild(std::int32_t a_key, void* a_buffer);
};

void* CreateSub_10eec90(struct HkpObj_10eec90* a_obj);
void ApplySub_10eec90(struct HkpObj_10eec90* a_obj, void* a_sub, bool a_flag);
void ReleaseObj_10eec90(void* a_obj);

struct HkpObj_10eec90
{
    std::int32_t HasActiveItem();

    std::uint8_t unk00[0x18];           // 00
    std::int32_t mode;                  // 18
    std::uint32_t unk1c;                // 1C
    HkpContainer_10eec90 container;     // 20
    std::uint8_t unk28[0x60];           // 28
    void* activePtr;                    // 88
};
static_assert(offsetof(HkpObj_10eec90, mode) == 0x18, "HkpObj_10eec90::mode offset");
static_assert(offsetof(HkpObj_10eec90, container) == 0x20, "HkpObj_10eec90::container offset");
static_assert(offsetof(HkpObj_10eec90, activePtr) == 0x88, "HkpObj_10eec90::activePtr offset");
