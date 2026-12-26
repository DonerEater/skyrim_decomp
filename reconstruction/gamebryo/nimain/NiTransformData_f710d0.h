// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling bodies via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiTransformData_f710d0: STANDIN GUESS(low); a partial view of the transform key data, the class the merged units NiTransformData_f70c60 to NiTransformData_f70ed0 work on
// CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24); NiObject's method of that name in the names map, declared on this view
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// GetSequenceData, CopyKeySequence_f602e0, ReplaceRotKeys, ReplacePosKeys, ReplaceScaleKeys, kScaleKeys, kPosKeys, kRotKeys: GUESS(low)
// numRotKeys, numPosKeys, numScaleKeys, rotKeyType, posKeyType, scaleKeyType, rotKeys, posKeys, scaleKeys, unk16, unk24: GUESS(low)
// a_content, a_type, a_keys, a_numKeys, a_startTime, a_endTime, a_newKeys, a_numNewKeys, a_copy, a_newData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// Animation key data for rotation, position and scale.
class NiTransformData_f710d0 : public NiRefObject
{
public:
    // What a key array animates.
    enum KeyContent : std::int32_t
    {
        kScaleKeys = 0,
        kPosKeys = 1,
        kRotKeys = 2
    };

    // Copies the keys of an array that fall between two times into a new array.
    static void CopyKeySequence_f602e0(KeyContent a_content, std::int32_t a_type, const void* a_keys, std::uint32_t a_numKeys,
        float a_startTime, float a_endTime, void*& a_newKeys, std::uint32_t& a_numNewKeys);  // callee at 0xf602e0

    void CreateDeepCopy(NiPointer<NiRefObject>& a_copy);  // callee at 0xedca40

    void ReplaceRotKeys(void* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);    // callee at 0xf70d00
    void ReplacePosKeys(void* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);    // callee at 0xf70df0
    void ReplaceScaleKeys(void* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);  // callee at 0xf70ed0

    // Makes a copy holding only the keys between two times.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiTransformData_f710d0>& a_newData);  // compared: 0xf710d0

    std::uint16_t numRotKeys;    // 10
    std::uint16_t numPosKeys;    // 12
    std::uint16_t numScaleKeys;  // 14
    std::uint16_t unk16;         // 16
    std::int32_t  rotKeyType;    // 18
    std::int32_t  posKeyType;    // 1C
    std::int32_t  scaleKeyType;  // 20
    std::uint32_t unk24;         // 24
    void*         rotKeys;       // 28
    void*         posKeys;       // 30
    void*         scaleKeys;     // 38
};
static_assert(offsetof(NiTransformData_f710d0, rotKeyType) == 0x18, "rotKeyType offset");
static_assert(offsetof(NiTransformData_f710d0, scaleKeys) == 0x38, "scaleKeys offset");
