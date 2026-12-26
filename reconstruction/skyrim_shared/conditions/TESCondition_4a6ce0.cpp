// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: TESCondition_4a6ce0::MoveConditionItem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a6ce0 TESCondition_4a6ce0::MoveConditionItem
// CI hash: 0x4a6ce0 ?MoveConditionItem@TESCondition_4a6ce0@@QEAA_NPEAVTESConditionItem_4a6ce0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_a_o2.cpp:1088
// Adapted bodies: TESCondition_4a6ce0::MoveConditionItem.
#include "TESCondition_4a6ce0.h"

// Moves one item of the list a place down or up; CrashLogger names this TESCondition::MoveConditionItem.
bool TESCondition_4a6ce0::MoveConditionItem(TESConditionItem_4a6ce0* apCondItem, bool abDown)
{
    bool bResult = false;
    TESConditionItem_4a6ce0* pCurrent = pHead;
    TESConditionItem_4a6ce0* pPrev = 0;
    TESConditionItem_4a6ce0* pPrevPrev = 0;
    while (pCurrent && pCurrent != apCondItem) {
        pPrevPrev = pPrev;
        pPrev = pCurrent;
        pCurrent = pCurrent->pNext;
    }
    if (pCurrent) {
        if (abDown) {
            TESConditionItem_4a6ce0* pNext = pCurrent->pNext;
            if (pNext) {
                TESConditionItem_4a6ce0* pAfter = pNext->pNext;
                if (!pPrev)
                    pHead = pNext;
                else
                    pPrev->pNext = pNext;
                pCurrent->pNext->pNext = pCurrent;
                pCurrent->pNext = pAfter;
                bResult = true;
            }
        } else if (pPrev) {
            if (pPrevPrev)
                pPrevPrev->pNext = pCurrent;
            else
                pHead = pCurrent;
            TESConditionItem_4a6ce0* pNext = pCurrent->pNext;
            pCurrent->pNext = pPrev;
            pPrev->pNext = pNext;
            bResult = true;
        }
    }
    return bResult;
}
