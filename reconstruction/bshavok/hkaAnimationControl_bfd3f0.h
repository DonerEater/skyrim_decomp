// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, and the destructor that walks its last array follows hkpGenericConstraintData_b787f0 (reconstruction/bshavok/hkpGenericConstraintData_b787f0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationControl, hkaAnimationControl::~hkaAnimationControl: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// localTime, weight, transformTrackWeights, floatTrackWeights, binding, listeners, motionTrackWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaAnimationBinding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// hkaAnimationControlListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header only names the class and stores the listeners by value, the image stores pointers
// hkaAnimationControlListener::Slot00, a_control, i: GUESS(low); the slot is a virtual slot whose name is unknown
// unk54: GUESS(low); the community header treats these bytes as padding
// OwningArray_bf67b0, hkReferencedObjectInlineView: from bshavok/hkaDefaultAnimationControlMapperData_bf67b0.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkaDefaultAnimationControlMapperData_bf67b0.h"

class hkaAnimationBinding;
class hkaAnimationControl;

// An object that is told about an animation control.
class hkaAnimationControlListener
{
public:
    virtual void Slot00(hkaAnimationControl* a_control);  // slot 0x0; presumably told that the control goes away
};

// Plays one animation on a skeleton.
class hkaAnimationControl : public hkReferencedObjectInlineView
{
public:
    // Calls every listener, then destroys the three arrays, last one first.
    ~hkaAnimationControl() override;  // compared: 0xbfd3f0

    float                                            localTime;              // 10
    float                                            weight;                 // 14
    OwningArray_bf67b0<std::uint8_t>                 transformTrackWeights;  // 18
    OwningArray_bf67b0<std::uint8_t>                 floatTrackWeights;      // 28
    hkaAnimationBinding*                             binding;                // 38
    OwningArray_bf67b0<hkaAnimationControlListener*> listeners;              // 40
    float                                            motionTrackWeight;      // 50
    std::uint32_t                                    unk54;                  // 54
};
static_assert(offsetof(hkaAnimationControl, localTime) == 0x10, "hkaAnimationControl::localTime offset");
static_assert(offsetof(hkaAnimationControl, transformTrackWeights) == 0x18, "hkaAnimationControl::transformTrackWeights offset");
static_assert(offsetof(hkaAnimationControl, floatTrackWeights) == 0x28, "hkaAnimationControl::floatTrackWeights offset");
static_assert(offsetof(hkaAnimationControl, binding) == 0x38, "hkaAnimationControl::binding offset");
static_assert(offsetof(hkaAnimationControl, listeners) == 0x40, "hkaAnimationControl::listeners offset");
static_assert(offsetof(hkaAnimationControl, motionTrackWeight) == 0x50, "hkaAnimationControl::motionTrackWeight offset");
static_assert(sizeof(hkaAnimationControl) == 0x58, "hkaAnimationControl size");
