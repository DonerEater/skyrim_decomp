// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkArray.h and bshavok/hkReferencedObject.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// m_groundPosition, m_footIkSolver, m_verticalError, m_hitSomething, m_isPlantedMS, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// hkbFootIkDriver_ad41c0::reset, InternalLegData, m_internalLegData, m_worldFromModelFeedback, m_prevIsFootIkEnabled, m_isSetUp, m_isGroundPositionValid, m_timeStep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// hkaFootPlacementIkSolver_ad41c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// hkbFootIkDriver_ad41c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk10, unk20, m_isDisabled: GUESS(low); names chosen here
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkReferencedObject.h"

// The foot placement solver of one leg, as far as deleting it goes.
class hkaFootPlacementIkSolver_ad41c0
{
public:
    virtual ~hkaFootPlacementIkSolver_ad41c0();  // 00
};

// What the code uses of the foot placement driver.
class hkbFootIkDriver_ad41c0 : public hkReferencedObject
{
public:
    // The data kept for one leg.
    struct InternalLegData
    {
        __m128                           m_groundPosition;  // 00
        std::uint8_t                     unk10[0x10];       // 10
        hkaFootPlacementIkSolver_ad41c0* m_footIkSolver;    // 20
        float                            m_verticalError;   // 28
        bool                             m_hitSomething;    // 2C
        bool                             m_isPlantedMS;     // 2D
    };
    // Deletes the solver of every leg that has one and clears that leg's data, then clears the driver's feedback values and flags.
    void reset();

    hkArray<InternalLegData> m_internalLegData;           // 10
    std::uint8_t             unk20[0x20];                 // 20
    float                    m_worldFromModelFeedback;    // 40
    float                    m_prevIsFootIkEnabled;       // 44
    bool                     m_isSetUp;                   // 48
    bool                     m_isGroundPositionValid;     // 49
    bool                     m_isDisabled;                // 4A
    float                    m_timeStep;                  // 4C
};
