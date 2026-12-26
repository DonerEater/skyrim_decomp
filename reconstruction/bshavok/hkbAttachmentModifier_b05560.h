// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentModifier: EXE_RTTI
// hkbAttachmentSetup, blendInTime, moveAttacherFraction, gain, extrapolationTimeStep, fixUpGain, maxLinearDistance, maxAngularDistance, attachmentType, sendToAttacherOnAttach, sendToAttacheeOnAttach, sendToAttacherOnDetach, sendToAttacheeOnDetach, attachmentSetup, attacherHandle, attacheeHandle, attacheeLayer, attacheeRB, oldMotionType, oldFilterInfo, attachment: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// How the two objects are attached; only its copy constructor is used here.
class hkbAttachmentSetup : public hkReferencedObject
{
public:
    hkbAttachmentSetup(const hkbAttachmentSetup& a_other);  // callee at 0xb26f40
    ~hkbAttachmentSetup() override;

    float       blendInTime;            // 10
    float       moveAttacherFraction;   // 14
    float       gain;                   // 18
    float       extrapolationTimeStep;  // 1C
    float       fixUpGain;              // 20
    float       maxLinearDistance;      // 24
    float       maxAngularDistance;     // 28
    std::int8_t attachmentType;         // 2C
};
static_assert(sizeof(hkbAttachmentSetup) == 0x30, "hkbAttachmentSetup size");

class hkbAttachmentModifier : public hkbModifier
{
public:
    hkbAttachmentModifier(const hkbAttachmentModifier& a_other);
    ~hkbAttachmentModifier() override;

    hkbEventProperty             sendToAttacherOnAttach;  // 50
    hkbEventProperty             sendToAttacheeOnAttach;  // 60
    hkbEventProperty             sendToAttacherOnDetach;  // 70
    hkbEventProperty             sendToAttacheeOnDetach;  // 80
    hkRefPtr<hkbAttachmentSetup> attachmentSetup;         // 90
    hkRefPtr<hkReferencedObject> attacherHandle;          // 98
    hkRefPtr<hkReferencedObject> attacheeHandle;          // A0
    std::int32_t                 attacheeLayer;           // A8
    hkReferencedObject*          attacheeRB;              // B0
    hkBool                       oldMotionType;           // B8
    std::int32_t                 oldFilterInfo;           // BC
    void*                        attachment;              // C0
};
static_assert(sizeof(hkbAttachmentModifier) == 0xC8, "hkbAttachmentModifier size");
