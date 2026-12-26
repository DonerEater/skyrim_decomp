// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetMemberFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// GASValue_d14290, GASObject_d14290, GetMemberRaw, type, flags, InsertMember_d14290, ReleaseValue_d14290: GUESS(low); fetches a member value, updates its flags byte, and writes it back
#pragma once

#include <cstdint>

struct GASValue_d14290
{
    std::uint8_t type;        // 00
    std::uint8_t flags;       // 01
    std::uint8_t unk02[30];   // 02

    GASValue_d14290() : type(0), flags(0) {}
};

extern void ReleaseValue_d14290(GASValue_d14290* val);
extern void InsertMember_d14290(void* table, const void* name, const GASValue_d14290* val);

struct GASObject_d14290
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual bool GetMemberRaw(void* env, const void* name, GASValue_d14290* out);

    bool SetMemberFlags(void* env, const void* name, std::uint8_t newFlags);

    std::uint64_t unk08[2];  // 08
    std::uint64_t table18;   // 18
};
