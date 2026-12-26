// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf22d50.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicollisiontraversals.cpp:268
// 0xf22d50 Functionf22d50
// CI hash: 0xf22d50 ?Functionf22d50@@YA_NHHPEAUPickRequest_f22d50@@PEAUSwitchNode_f22d50@@@Z
// Adapted bodies: Functionf22d50, from src/gamebryo2.2/corelibs/nicollision/nicollisiontraversals.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
#include "FreeFunction_f22d50.h"

// Picks against the active child of a switch node; returns whether it was hit.
bool Functionf22d50(int iOrigin, int iDirection, PickRequest_f22d50* pkPick, SwitchNode_f22d50* pkSwitch)
{
    bool bResult = false;
    int iActive = pkSwitch->m_iActive;
    if (iActive >= 0)
    {
        if (pkPick->m_iType == 1 && pkPick->m_iSubType == 1 && pkPick->m_iFrontOnly != 0)
        {
            return true;
        }
        if (pkSwitch->m_iActive >= 0 && iActive < pkSwitch->m_usChildCount)
        {
            void* pkChild = pkSwitch->m_pChildren[static_cast<unsigned int>(iActive)];
            if (pkChild != nullptr && Functionf207c0(iOrigin, iDirection, pkPick, pkChild))
            {
                bResult = true;
            }
        }
    }
    return bResult;
}
