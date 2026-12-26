// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp); the constructors are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAction_10c00b0, bhkUnaryAction_10c00b0, bhkOrientHingedBodyAction_10c00b0: STANDIN EXE_RTTI; the image's names without the suffix
// bhkSerializable::Unk_2E, bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// g_bhkActionCount_3337a98, g_bhkUnaryActionCount_3337a50: GUESS(low); as in the merged bhkSerializable_1082510.h
// objectCount, a_info, a_cinfo, a_created: GUESS(low)
#pragma once

#include <cstdint>

#include "bhkOrientHingedBodyAction_10c0430.h"

// How many objects of each class have been made.
extern std::uint32_t g_bhkActionCount_3337a98;
extern std::uint32_t g_bhkUnaryActionCount_3337a50;

// The wrappers of Havok actions, declared again with their constructors: the merged classes in bhkActionCinfo.h and
// bhkOrientHingedBodyAction_10c0430.h, which hold the settings used here, have none, and the ones in bhkSerializable_1082510.h, which
// have the same constructors, are built on another view of bhkSerializable.
class bhkAction_10c00b0 : public bhkSerializable
{
public:
    // Counts one more action.
    bhkAction_10c00b0() { ++g_bhkActionCount_3337a98; }
};

// An action on one body.
class bhkUnaryAction_10c00b0 : public bhkAction_10c00b0
{
public:
    // Counts one more action on a single body.
    bhkUnaryAction_10c00b0() { ++g_bhkUnaryActionCount_3337a50; }

    // Declared so that the failure path of a derived constructor calls it.
    ~bhkUnaryAction_10c00b0() override;
};

class bhkOrientHingedBodyAction_10c00b0 : public bhkUnaryAction_10c00b0
{
public:
    explicit bhkOrientHingedBodyAction_10c00b0(bhkOrientHingedBodyActionCinfo* a_info);  // compared: 0x10c00b0

    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};
static_assert(sizeof(bhkOrientHingedBodyAction_10c00b0) == 0x20, "a wrapper adds no members to bhkSerializable");
