// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkArray.h and bshavok/hkReferencedObject.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad41c0 hkbFootIkDriver_ad41c0::reset
// CI hash: 0xad41c0 ?reset@hkbFootIkDriver_ad41c0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141720000_6_o2.cpp:125
// Adapted bodies: hkbFootIkDriver_ad41c0::reset, from src/f4staging/f4blk_141720000_6_o2.cpp (0x141726320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbFootIkDriver_ad41c0.h"

// Deletes the solver of every leg that has one and clears that leg's data, then clears the driver's feedback values and flags.
void hkbFootIkDriver_ad41c0::reset()
{
    for (int i = 0; i < m_internalLegData._size; i++) {
        if (m_internalLegData._data[i].m_footIkSolver) {
            delete m_internalLegData._data[i].m_footIkSolver;
            m_internalLegData._data[i].m_footIkSolver = 0;
            m_internalLegData._data[i].m_groundPosition = _mm_setzero_ps();  // clears the ground position
            m_internalLegData._data[i].m_verticalError = 0.0f;
            m_internalLegData._data[i].m_hitSomething = false;
            m_internalLegData._data[i].m_isPlantedMS = false;
        }
    }
    m_worldFromModelFeedback = 0.0f;
    m_prevIsFootIkEnabled = 0.0f;
    m_isSetUp = false;
    m_isGroundPositionValid = false;
    m_timeStep = 0.0f;
}
