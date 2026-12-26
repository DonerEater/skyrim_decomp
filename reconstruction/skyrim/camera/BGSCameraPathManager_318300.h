// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing and adapted from the cited fnv_decomp body; names from the sibling files are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bgscamerapathmanager.cpp:85
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_1_f4.cpp:495
// BGSCameraShot, BGSCameraPath, TESImageSpaceModifiableForm, NiFormArray: EXE_RTTI; BGSCameraShot is a partial view
// BGSCameraPathManager, BGSCameraPathManager::GetCameraPathToPlay, arfMaxTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the third parameter as in the declaration of the cited f4_decomp file
// BGSCameraPath::GetCameraPathToPlay, apActionRef, apTargetRef, PathArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSCameraPath::shots, imageSpaceModifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in RE/B/BGSCameraPath.h
// CAMERA_SHOT_DATA, CAMERA_SHOT_DATA::maxTime, CAMERA_SHOT_DATA::minTime, BGSCameraShot::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::AllowsNoShots: GUESS(low); the callee tests the top bit of the path flags, kAllowNoShots in RE/B/BGSCameraPath.h
// NiFormArray::GetFormAt, NiFormArray::data, NiFormArray::capacity: CRASHLOGGER_PDB(59818@2026.10.24); the layout of its NiFormArray type
// NiFormArray::formCount, a_index: GUESS(low); as in the merged unit skyrim/camera/BGSCameraPath_316990.h
// CAMERA_SHOT_DATA::unk00, BGSCameraPath::unk20, result, count, searching, path, valid, node, shot: GUESS(low)
// TESForm, TESModel: from skyrim_shared/forms/TESForm_3f2180.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    void* imageSpaceModifying;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

// The times a camera position is held for, at the end of its data.
struct CAMERA_SHOT_DATA
{
    std::uint32_t unk00[7];  // 00
    float         maxTime;   // 1C
    float         minTime;   // 20
};

// One camera position.
class BGSCameraShot :
    public TESForm,                     // 00
    public TESModel,                    // 20
    public TESImageSpaceModifiableForm  // 48
{
public:
    CAMERA_SHOT_DATA data;  // 58
};
static_assert(offsetof(BGSCameraShot, data) + offsetof(CAMERA_SHOT_DATA, maxTime) == 0x74, "CAMERA_SHOT_DATA::maxTime offset");

class BGSCameraPath : public TESForm
{
public:
    BGSCameraPath* GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef);  // callee at 0x317050
    bool           AllowsNoShots() const;                                                        // callee at 0x316fa0

    std::uint64_t                unk20;  // 20
    BSSimpleList<BGSCameraShot*> shots;  // 28
};
static_assert(offsetof(BGSCameraPath, shots) == 0x28, "BGSCameraPath::shots offset");

// A growing array of forms.
// Partial view: the base class NiTLargePrimitiveArray is left out.
class NiFormArray
{
public:
    TESForm* GetFormAt(std::uint32_t a_index);  // callee at 0x24aee0

    virtual ~NiFormArray();  // 00

    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t formCount;  // 14
};
static_assert(offsetof(NiFormArray, formCount) == 0x14, "NiFormArray::formCount offset");

// Keeps the camera paths that have no parent.
class BGSCameraPathManager
{
public:
    BGSCameraPath* GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef, float& arfMaxTime);

    NiFormArray PathArray;  // 00
};
