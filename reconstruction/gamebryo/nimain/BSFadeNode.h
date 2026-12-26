// Code origin: names, bases, virtual slots and member offsets from CharmedBaryon/CommonLibSSE-NG b93280e (MIT); the bodies are written from the listing of the pinned image
// Source exposure: mixed (community declarations and the contributor-owned pack;
// bases, sizes and slots are community hypotheses).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, BSFadeNode::BSFadeNode (NG's ctor), ::~BSFadeNode, ::GetRTTI, ::AsFadeNode, ::CreateClone, ::LoadBinary, ::LinkObject, ::RegisterStreamables, ::SaveBinary, ::IsEqual, ::UpdateSelectedDownwardPass, ::OnVisible, ::AsTreeNode, ::AsLeafAnimNode, and the members unk128, unk12C, currentFade, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C, unk150, unk152, unk153, unk154, unk155, unk156: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::NiNode (NG declares it as NiNode::Ctor): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on the shared NiNode of NiAVObject.h
// BSTreeNode, BSLeafAnimNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations
// NiObject, NiRefObject, NiObjectNET, NiAVObject, NiNode, NiPointer, NiPoint3, NiBound, NiUpdateData, BSFixedString: declared and labelled in the included NiAVObject.h
// BSFadeNode::UpdateCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, NG declares no such function and its parameter and body are low-confidence guesses
// BSFadeNode::SetCollisionState (address 0x106b870): STANDIN GUESS(low); a non-virtual helper taking the value by reference
// BSFadeNode::Function14e6a10: GUESS(low); placeholder name for the compared setter of the low nibble of unk153
// BSFadeNode::InitRuntimeData (address 0x14e5eb0): STANDIN GUESS(low); a non-virtual helper called at the end of the constructor
// ComputeFadeAlpha: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x14e7120
// UpdateFadeLevel, UpdateFade, FadeViewpoint, kForcedVisibleFlag, a_viewpoint, a_distance, a_requested: GUESS(low)
// unk134 (float) and unk13C (std::int32_t): NG has both as std::uint32_t; the types follow how 0x14e6170 compares them
// g_fadeFrame20d6690, g_frameSeconds20d68d4, g_fadeInAlpha20d6674, g_fadeOutAlpha20d6678, g_maxFadeStep20d668c: GUESS(low)
// g_fadeInSeconds20d666c, g_fadeOutSeconds20d6670, g_fadeToTargetSeconds33d3c14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiAVObject.h"

class BSTreeNode;
class BSLeafAnimNode;

// The point a fade is judged from, with the scale for its distance (modelled in BSFadeNode_14e7120.h).
struct FadeViewpoint;

extern std::int32_t g_fadeFrame20d6690;           // the frame number fades are stepped on
extern float        g_frameSeconds20d68d4;        // the length of the frame
extern float        g_fadeInAlpha20d6674;         // guess: alpha above which a node fades in
extern float        g_fadeOutAlpha20d6678;        // guess: alpha below which a faded-in node fades out
extern float        g_maxFadeStep20d668c;         // guess: largest fade change per frame
extern float        g_fadeInSeconds20d666c;       // guess: time a fade in takes
extern float        g_fadeOutSeconds20d6670;      // guess: time a fade out takes
extern float        g_fadeToTargetSeconds33d3c14; // guess: time a fade to a requested level takes

class BSFadeNode : public NiNode
{
public:
    BSFadeNode();  // compared: 0x14e5a20
    ~BSFadeNode() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    BSFadeNode* AsFadeNode() override;  // 05
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2D
    void OnVisible(NiCullingProcess& a_process) override;  // 34
    virtual BSTreeNode* AsTreeNode();  // 3E
    virtual BSLeafAnimNode* AsLeafAnimNode();  // 3F
    void UpdateCollisionObject(bool a_arg);  // compared: 0x106b550
    void Function14e6a10(std::uint8_t a_value);  // compared: 0x14e6a10

    void SetCollisionState(const std::uint32_t& a_state);  // address 0x106b870
    void InitRuntimeData() noexcept;                       // address 0x14e5eb0; declared noexcept because the compared constructor emits no exception-unwind state around this call (evidence from the compare, name is a guess)

    // The fade alpha seen from a_viewpoint; a_distance receives the distance to it.
    float ComputeFadeAlpha(const FadeViewpoint& a_viewpoint, float& a_distance);  // 0x14e7120
    void UpdateFadeLevel(float a_distance);  // 0x14e6440
    bool UpdateFade(float a_requested, const FadeViewpoint& a_viewpoint);  // 0x14e6170

    // NiAVObject::flags bit that is set while the node is faded in (guess).
    static constexpr std::uint32_t kForcedVisibleFlag = 0x4000;

    float         unk128;       // 128
    float         unk12C;       // 12C
    float         currentFade;  // 130
    float         unk134;       // 134
    std::uint32_t unk138;       // 138
    std::int32_t  unk13C;       // 13C
    float         unk140;       // 140
    std::uint32_t unk144;       // 144
    std::uint32_t unk148;       // 148
    float         unk14C;       // 14C
    std::uint16_t unk150;       // 150
    std::uint8_t  unk152;       // 152
    std::uint8_t  unk153;       // 153
    std::uint8_t  unk154;       // 154
    std::uint8_t  unk155;       // 155
    std::uint16_t unk156;       // 156
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");
static_assert(offsetof(BSFadeNode, unk128) == 0x128, "BSFadeNode::unk128 offset");
