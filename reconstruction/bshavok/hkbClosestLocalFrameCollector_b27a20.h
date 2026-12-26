// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLocalFrameCollector, hkLocalFrameGroup, hkLocalFrame, hkbHandle, hkbClosestLocalFrameCollector: EXE_RTTI
// hkTransform, hkbCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frame, rigidBody, character, animationBoneIndex: OBSERVED; the member names in the image's reflection data
// strLen, strCmp, strNcmp, getLocalTransform, setLocalTransform, getLocalPosition, getNearbyFrames, getName, getParentFrame, setParentFrame, getNumChildFrames, getChildFrame, getGroup, addFrame, handle, defaultHandle, minDistance, localFrameName, group: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_text, a_lhs, a_rhs, a_maxLength, Unk_01, Unk_02, a_transform, a_position, a_target, a_maxDistance, a_collector, a_parentFrame, a_index, a_frame, a_distance, closestDistance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

struct hkTransform;
class hkLocalFrameCollector;
class hkLocalFrameGroup;
class hkbCharacter;

namespace hkString
{
    int strLen(const char* a_text);                                       // callee at 0xaa5a90
    int strCmp(const char* a_lhs, const char* a_rhs);                     // callee at 0xaa58f0
    int strNcmp(const char* a_lhs, const char* a_rhs, int a_maxLength);  // callee at 0xaa5920
}

// A named place on a body, for example a grip on a weapon.
class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void                     getLocalTransform(hkTransform& a_transform) const = 0;        // 03
    virtual void                     setLocalTransform(const hkTransform& a_transform) = 0;        // 04
    virtual void                     getLocalPosition(hkVector4& a_position) const = 0;            // 05
    virtual void                     getNearbyFrames(const hkVector4& a_target, float a_maxDistance, hkLocalFrameCollector& a_collector) const = 0;  // 06
    virtual const char*              getName() const = 0;                                          // 07
    virtual const hkLocalFrame*      getParentFrame() const = 0;                                   // 08
    virtual void                     setParentFrame(const hkLocalFrame* a_parentFrame) = 0;        // 09
    virtual std::int32_t             getNumChildFrames() const = 0;                                // 0A
    virtual hkLocalFrame*            getChildFrame(std::int32_t a_index) const = 0;                // 0B
    virtual const hkLocalFrameGroup* getGroup() const = 0;                                         // 0C
};

class hkLocalFrameCollector : public hkReferencedObject
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void addFrame(const hkLocalFrame* a_frame, float a_distance) = 0;  // 03
};

// Where a hand takes hold: a frame, or a bone of a character.
class hkbHandle : public hkReferencedObject
{
public:
    hkbHandle& operator=(const hkbHandle& a_rhs)
    {
        frame = a_rhs.frame;
        rigidBody = a_rhs.rigidBody;
        character = a_rhs.character;
        animationBoneIndex = a_rhs.animationBoneIndex;
        return *this;
    }

    const hkLocalFrame* frame;               // 10
    hkReferencedObject* rigidBody;           // 18
    hkbCharacter*       character;           // 20
    std::int16_t        animationBoneIndex;  // 28
};
static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle size");

// Keeps the closest of the frames that fit a name and a group.
class hkbClosestLocalFrameCollector : public hkLocalFrameCollector
{
public:
    void addFrame(const hkLocalFrame* a_frame, float a_distance) override;  // 03, compared: 0xb27a20

    hkbHandle                handle;           // 10
    float                    closestDistance;  // 40
    hkbHandle                defaultHandle;    // 48
    float                    minDistance;      // 78
    const char*              localFrameName;   // 80
    const hkLocalFrameGroup* group;            // 88
};
static_assert(sizeof(hkbClosestLocalFrameCollector) == 0x90, "hkbClosestLocalFrameCollector size");
