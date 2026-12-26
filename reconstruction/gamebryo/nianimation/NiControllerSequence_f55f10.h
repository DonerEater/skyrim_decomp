// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_6_f4.cpp:91 NiControllerSequence::remove (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:859 NiControllerSequence::AssignInterpolatorRef (CC0-1.0)
// Adapted bodies: NiControllerSequence::TakeInterpolator, NiControllerSequence::InterpArrayItem::ClearValues
// NiInterpolator, NiInterpController, NiBlendInterpolator, NiControllerSequence, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, IDTag, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID, interpArray, idTagArray, arraySize, arrayGrowBy, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index, ClearValues, kInvalidIndex, TakeInterpolator, a_removed: GUESS(low)
// RemoveInterpolator, priority: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../nimain/NiPointer_f55f10.h"

#include <cstddef>
#include <cstdint>

// Values over time; only the reference count matters here.
class NiInterpolator : public NiRefObject
{
};

// Applies interpolated values to an object; only the reference count matters here.
class NiInterpController : public NiRefObject
{
};

class NiBlendInterpolator;

// One animation: a list of interpolators with the controllers they feed.
class NiControllerSequence : public NiRefObject
{
public:
    // One slot of the sequence.
    struct InterpArrayItem
    {
        // Empties the slot.
        void ClearValues()
        {
            interpolator = nullptr;
            interpCtlr = nullptr;
            blendInterp = nullptr;
            blendIdx = kInvalidIndex;
            priority = 0xFF;
        }

        static const std::uint8_t kInvalidIndex;  // 1a52960

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "NiControllerSequence::InterpArrayItem size");

    // The names that find the object and the controller of a slot.
    struct IDTag
    {
        void ClearValues();  // callee at 0xf5b5c0

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "NiControllerSequence::IDTag size");

    // Empties a slot and hands out the interpolator it held.
    void TakeInterpolator(std::uint32_t a_index, NiPointer<NiInterpolator>& a_removed)
    {
        const NiPointer<NiInterpolator> interpolator = interpArray[a_index].interpolator;
        interpArray[a_index].ClearValues();
        idTagArray[a_index].ClearValues();
        a_removed = interpolator;
    }

    // Empties a slot.
    void RemoveInterpolator(std::uint32_t a_index);  // compared: 0xf55f10

    BSFixedString    name;          // 10
    std::uint32_t    arraySize;     // 18
    std::uint32_t    arrayGrowBy;   // 1C
    InterpArrayItem* interpArray;   // 20
    IDTag*           idTagArray;    // 28
};
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence::interpArray offset");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "NiControllerSequence::idTagArray offset");
