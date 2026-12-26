// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:139
// IAnimationGraphManagerHolder: EXE_RTTI
// a_animGraph, a_animGraphMgr, a_arg1, a_arg2, a_eventName, a_in, a_nodes, a_out, BSAnimationUpdateData, BSFixedString, BSScrapArray, ConstructAnimationGraph, CreateAnimationChannels, GetAnimationGraphManagerImpl, NotifyAnimationGraph, PopulateGraphNodesToTarget, PostChangeAnimationManager, PostCreateAnimationGraphManager, SetAnimationGraphManagerImpl, SetupAnimEventSinks, Unk_06, Unk_07, Unk_09, Unk_0C, Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_channels, a_data, a_deltaTime, Function553bc0: GUESS(low)
// UpdateAnimationGraphManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphChannel, BSAnimationGraphManager, BShkbAnimationGraph, NiAVObject: EXE_RTTI
#pragma once

class BSAnimationGraphChannel;
class BSAnimationGraphManager;
class BSFixedString;
class BShkbAnimationGraph;
class NiAVObject;
struct BSAnimationUpdateData;
template <class T>
class BSScrapArray;
template <class T>
class BSTSmartPointer;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                   // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                       // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;      // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;             // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);                               // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;                     // 05
    virtual void Unk_06();                                                                                     // 06
    virtual void Unk_07();                                                                                     // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);                 // 08
    virtual void Unk_09();                                                                                     // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);    // 0B
    virtual void Unk_0C();                                                                                     // 0C
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2);  // 0D
    virtual bool Unk_0E();                                                                                     // 0E

    // Hands the nodes the holder names to its graph manager; the answer is the manager's.
    bool Function553bc0();  // compared: 0x553bc0

    // Updates the graphs the holder has; the answer says whether that happened.
    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);

    // Updates the graphs by a time step; the answer says whether there was anything to update.
    bool UpdateAnimationGraphManager(float a_deltaTime);  // compared: 0x553f00, the time step overload
};
