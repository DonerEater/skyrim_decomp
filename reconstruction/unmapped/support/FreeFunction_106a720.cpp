// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h labelled there; fo4-pdb symbol names).
// Code origin: adapted from this project's reconstruction of 0x14fd90 (reconstruction/unmapped/support/FreeFunction_14fd90.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x14fd90 (reconstruction/unmapped/support/FreeFunction_14fd90.cpp).
// 0x106a720 Function106a720
// CI hash: 0x106a720 ?Function106a720@@YAXPEAUScatterTable106a720@@@Z
// MemoryManager: from bscore/MemoryManager.h, labelled there
#include "FreeFunction_106a720.h"

// Doubles the hash table and reinserts every used entry.
void Function106a720(ScatterTable106a720* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry106a720* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry106a720* pNewTable = reinterpret_cast<BSTScatterTableEntry106a720*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry106a720) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry106a720* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry106a720* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry106a720* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry106a720* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry106a720), pEntry, sizeof(BSTScatterTableEntry106a720));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry106a720* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry106a720* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry106a720), pEntry, sizeof(BSTScatterTableEntry106a720));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry106a720* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry106a720), pDest, sizeof(BSTScatterTableEntry106a720));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry106a720), pEntry, sizeof(BSTScatterTableEntry106a720));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        MemoryManager::Instance().Deallocate(pOldTable, false);
    }
}
