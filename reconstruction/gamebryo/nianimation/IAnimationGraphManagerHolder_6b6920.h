// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:1147
// IAnimationGraphManagerHolder, NotifyAnimationGraph, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, PopulateGraphNodesToTarget, ConstructAnimationGraph, SetupAnimEventSinks, CreateAnimationChannels, PostCreateAnimationGraphManager, a_eventName, a_out, a_in, a_nodes, a_animGraph, animGraphChannels, a_animGraphMgr, a_variableName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots after the last one used are left out
// BSAnimationGraphManager, BSAnimationGraphChannel, BShkbAnimationGraph, BSFixedString, NiAVObject, BSTSmartPointer, NiPoint3, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24); the overloads for a point and a turn are named after the body in f4blk_140dc0000_4_f4.cpp:1147
// SetAnimationGraphTargets, arNodeToAnimate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMemoryContext3A, Unk06, Unk07, Unk09, Unk0C: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_301750.h"

class BSAnimationGraphChannel;
class BSAnimationGraphManager;
class BSFixedString;
class BShkbAnimationGraph;
class NiAVObject;
struct NiPoint3;
struct NiQuaternion;
template <class T>
class BSTSmartPointer;

// An object that has animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;  // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);  // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);  // 08
    virtual void Unk09();  // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& animGraphChannels);  // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);  // 0B
    virtual void Unk0C();  // 0C

    bool SetAnimationGraphTargets(NiAVObject* arNodeToAnimate);  // the function at 0x553cb0

    bool SetGraphVariable(const BSFixedString& a_variableName, float a_in);                // callee at 0x5535a0
    bool SetGraphVariable(const BSFixedString& a_variableName, const NiPoint3& a_in);      // callee at 0x5535c0
    bool SetGraphVariable(const BSFixedString& a_variableName, const NiQuaternion& a_in);  // callee at 0x5535d0

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x08, "IAnimationGraphManagerHolder size");
