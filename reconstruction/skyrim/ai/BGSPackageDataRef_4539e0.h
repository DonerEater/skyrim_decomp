// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_o2.cpp:197
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// BGSPackageDataRef, BGSPackageDataPointerTemplate, BGSNamedPackageData, kPackageDataRef2TypeName: EXE_RTTI; the bases and the template arguments are those of the run-time type information
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIWorldLocationContext::rUser, rPackageData, AIWorldLocationContext::pQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetRef is the name the merged unit PackageTarget_4a5d10.h gives the callee
// g_minLocationRadius: GUESS(low); as in the merged unit ObjectListItem_450e00.h
// CreateRefLocation448940, a_ref, a_radius: GUESS(low); the name of the merged unit BGSPackageDataRefOLD_44dba0.h
// target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Base, Pointed, TypeName, T, unk10: GUESS(low)
// AIWorldLocationContext, AITargetContext, AllocateLocation, AutoMemContext, IAITarget, IAIWorldLocation, NiPointer, ObjectRefHandle, Setting, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsmain/Setting_965d00.h"
#include "../../skyrim_shared/actors/Actor_73c5c0.h"
#include "IAITarget_485e60.h"

class BGSPackageDataList;

// Whom a location is built for, and the package data and quest it belongs to.
class AIWorldLocationContext
{
public:
    TESObjectREFR&            rUser;         // 00
    const BGSPackageDataList* rPackageData;  // 08
    const TESQuest*           pQuest;        // 10
};

// The target of a package.
class PackageTarget
{
public:
    // Finds the reference the target stands for.
    ObjectRefHandle GetRef(const AITargetContext& a_context) const;  // callee at 0x4a5a30
};

// Builds a location of the given radius around a reference.
const IAIWorldLocation* CreateRefLocation448940(const NiPointer<TESObjectREFR>& a_ref, float a_radius);  // callee at 0x448940

// The type name of this kind of data.
extern const BSFixedString kPackageDataRef2TypeName;

// Data of a package that has a name in the package's list. Partial view: the slot it adds is left out.
template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t unk10;  // 10
};

// Data of a package that owns a pointer to its value.
template <class Base, class Pointed, const BSFixedString& TypeName>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Base>
{
public:
    Pointed* target;  // 18
};

// A reference among the data of a package, given as a package target.
class BGSPackageDataRef : public BGSPackageDataPointerTemplate<IAITarget, PackageTarget, kPackageDataRef2TypeName>
{
public:
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;  // 01, compared: 0x4539e0
};
static_assert(offsetof(BGSPackageDataRef, target) == 0x18, "BGSPackageDataRef target offset");

// The game setting with the smallest radius of a location around an object.
extern Setting g_minLocationRadius;  // data at 0x20a0278
