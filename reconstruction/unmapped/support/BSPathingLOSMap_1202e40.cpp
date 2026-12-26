// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSTSmartPointer.h, bssystem/UIntMap12035d0_12035d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1202e40 BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex
// CI hash: 0x1202e40 ?GetNavMeshAndTriangleForIndex@BSPathingLOSMap_1202e40@@QEBA_NIAEAV?$BSTSmartPointer@VBSNavmesh_1202e40@@@@AEAG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:633
// Adapted bodies: BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex, from src/f4staging/f4blk_142510000_f_o2.cpp (0x14251fb30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSPathingLOSMap_1202e40.h"

// Finds the navmesh and triangle that the running index falls in; false when there are no navmeshes or one has no offset.
bool BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex(std::uint32_t uiIndex, BSTSmartPointer<BSNavmesh_1202e40>& spNavmesh,
                                                            std::uint16_t& rusTri) const
{
    if (navmeshCount == 0) {
        return false;
    }
    std::uint32_t prevOffset = 0;
    std::uint32_t i = 0;
    for (; i < navmeshCount; ++i) {
        const std::uint32_t navId = navmeshes[i]->GetNavmeshID();
        std::uint32_t startOffset;
        if (!FindOffset_1202e40(offsets, navId, startOffset)) {
            return false;
        }
        if (startOffset > uiIndex) {
            break;
        }
        prevOffset = startOffset;
    }
    rusTri = static_cast<std::uint16_t>(uiIndex - prevOffset);
    // NOTE: original takes navmeshes[i - 1] without testing i: when the first navmesh starts above uiIndex, this reads
    // before the array.
    BSNavmesh_1202e40* navmesh = navmeshes[i - 1];
    BSNavmesh_1202e40* old = spNavmesh.ptr;
    if (navmesh != old) {
        if (navmesh) {
            _InterlockedIncrement(&navmesh->refCount);  // the count is shared between threads
        }
        spNavmesh.ptr = navmesh;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
    return true;
}
