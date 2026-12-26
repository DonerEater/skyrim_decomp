// Source exposure: mixed (the pinned image listing; sibling sources; community headers; the executable's run-time type information).
// Code origin: declarations as labelled below; the constructor of AITargetContext comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227 (names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:173 resembles AITargetContext::AITargetContext (read after the functions matched; nothing was adapted from it; CC0-1.0)
// IPackageData, IAITarget, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle: EXE_RTTI; the bases as in the run-time type information of the image
// AITargetContext, GetTargetHandle, IsAtTarget, arContext, apRef, pQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation, AIWorldLocationContext, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, PackageLocation, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the location context is taken by reference, as in the merged ObjectListItem_450e00.h
// rUser, a_user, a_quest, Unk*: GUESS(low)
// ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_194880.h"

class AIWorldLocationContext;
class IAIWorldLocation;
class PackageLocation;
class TESQuest;

// Whom a target is looked up for, and the quest it belongs to.
struct AITargetContext
{
    // Remembers the user and the quest.
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                 // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;     // 01
    virtual PackageLocation* GetAsPackageLocation();                                                   // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// What a procedure is aimed at, as an entry of a package's data. Later slots are not declared.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& arContext) const = 0;        // 04
    virtual void Unk05() = 0;                                                                   // 05
    virtual void Unk06() = 0;                                                                   // 06
    virtual bool IsAtTarget(const AITargetContext& arContext, TESObjectREFR* apRef) const = 0;  // 07
};
