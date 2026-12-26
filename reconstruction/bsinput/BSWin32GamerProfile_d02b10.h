// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the base class through unmapped/leaves/ReturnLeaf1599440.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the base class ReturnLeaf1599440 comes from the header named above.
// SPDX-License-Identifier: CC0-1.0
// BSWin32GamerProfile, BSWin32GamerProfile::sub_140C17690: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::Function1598ef0, BSWin32SystemUtility::Function15993d0, Functioncfac30: CRASHLOGGER_PDB(59818@2026.10.24)
// ReturnLeaf1599440: from unmapped/leaves/ReturnLeaf1599440.h, labelled there
// ProfileEntryd02b10, ProfileSinkd02b10, profile, Functiond03100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/leaves/ReturnLeaf1599440.h"

// guess: the base answers a question that the game asks of this object.
class BSWin32SystemUtility : public ReturnLeaf1599440
{
public:
    static BSWin32SystemUtility* Function1598ef0();
    bool Function15993d0();
};

struct ProfileEntryd02b10
{
    uint64_t unk00;
};

static_assert(sizeof(ProfileEntryd02b10) == 0x08, "ProfileEntryd02b10 size");

void Functioncfac30(ProfileEntryd02b10* a_entry, uint32_t a_arg2, uint32_t a_arg3, uint32_t a_arg4);

struct ProfileSinkd02b10
{
    void Functiond03100(const ProfileEntryd02b10* a_entry);
};

class BSWin32GamerProfile
{
public:
    void sub_140C17690();  // compared: 0xd02b10

    uint8_t unk00[0x08];
    ProfileSinkd02b10 profile;
};

static_assert(offsetof(BSWin32GamerProfile, profile) == 0x08, "BSWin32GamerProfile::profile offset");
