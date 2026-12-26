// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the layouts of bssystem/IOTask.h and bssystem/QueuedFile.h read for the note in the header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: QueuedFile_fc7ab0::CheckFinished.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xfc7ab0 QueuedFile_fc7ab0::CheckFinished
// CI hash: 0xfc7ab0 ?CheckFinished@QueuedFile_fc7ab0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_7_o2.cpp:381
// Adapted bodies: QueuedFile_fc7ab0::CheckFinished, from src/f4staging/f4blk_141ca0000_7_o2.cpp (0x141ca7db0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "QueuedFile_fc7ab0.h"

// Steps the file through its states while all of its children are finished.
void QueuedFile_fc7ab0::CheckFinished()
{
    std::uint32_t uistateWitness = (std::uint32_t)lState;
    while (GetAllChildrenFinished()) {
        switch (uistateWitness) {
        case 0:
            if (_InterlockedCompareExchange(&lState, 5, 0) != 0) {  // changes the shared value only when nobody else did
                return;
            }
            uistateWitness = (std::uint32_t)lState;
            break;
        case 1:
        case 2:
        case 4:
        case 6:
            return;
        case 3:
            if (_InterlockedCompareExchange(&lState, 4, 3) != 3) {  // changes the shared value only when nobody else did
                return;
            }
            V10();
            uistateWitness = 5;
            lState = 5;
            break;
        case 5:
            if (m_iState < 4) {
                return;
            }
            if (_InterlockedCompareExchange(&lState, 6, 5) != 5) {  // changes the shared value only when nobody else did
                return;
            }
            V11();
            if (spParent) {
                // Keeps this file alive while the parent is told.
                NiPointer_fc7ab0<QueuedFile_fc7ab0> spThis(this);
                QueuedFile_fc7ab0* pParent = spParent;
                _InterlockedIncrement(&pParent->pChildren->lFinishedCount);  // the count is shared between threads
                pParent->CheckFinished();
                spParent = 0;
            }
            return;
        }
    }
}
