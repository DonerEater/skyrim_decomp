// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Rtti_1d94a0, KeyHolder_1d94a0, RefObj_1d94a0, Wrapper_1d94a0, g_targetRtti_1d94a0, GetKeyHolder_1d94a0, Function1d94a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Linked runtime type descriptor with parent pointer at offset 0x08.
struct Rtti_1d94a0
{
    const char* name00;
    const Rtti_1d94a0* parent08;
};
static_assert(offsetof(Rtti_1d94a0, parent08) == 0x08, "Rtti_1d94a0::parent08 offset");

extern const Rtti_1d94a0 g_targetRtti_1d94a0;

/// Singleton holding lookup keys at offsets 0x90 and 0x98.
struct KeyHolder_1d94a0
{
    std::uint8_t unk00[0x90];
    std::uint64_t key90;
    std::uint64_t key98;
};
static_assert(offsetof(KeyHolder_1d94a0, key90) == 0x90, "KeyHolder_1d94a0::key90 offset");
static_assert(offsetof(KeyHolder_1d94a0, key98) == 0x98, "KeyHolder_1d94a0::key98 offset");

/// Returns the global KeyHolder_1d94a0 singleton.
extern KeyHolder_1d94a0* GetKeyHolder_1d94a0();

/// Polymorphic object exposing RTTI at vtable slot 2 (+0x10) and an out-of-line lookup method.
struct RefObj_1d94a0
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual const Rtti_1d94a0* GetRTTI() const;

    void* LookupEntry(const std::uint64_t* key);

    bool IsKindOf(const Rtti_1d94a0* target) const
    {
        for (const Rtti_1d94a0* rtti = GetRTTI(); rtti != nullptr; rtti = rtti->parent08)
        {
            if (rtti == target)
            {
                return true;
            }
        }
        return false;
    }
};

/// Wrapper storing a nullable RefObj_1d94a0 pointer at offset 0x18.
struct Wrapper_1d94a0
{
    std::uint8_t unk00[0x18];
    RefObj_1d94a0* ref18;
};
static_assert(offsetof(Wrapper_1d94a0, ref18) == 0x18, "Wrapper_1d94a0::ref18 offset");

/// Checks whether obj->ref18 matches g_targetRtti_1d94a0 and has entries for both singleton keys.
bool Function1d94a0(const Wrapper_1d94a0* obj);  // compared: 0x1d94a0
