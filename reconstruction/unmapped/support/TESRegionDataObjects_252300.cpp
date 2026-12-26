// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x252550 (reconstruction/unmapped/support/TESRegionDataObjects_252550.cpp).
// Adapted bodies: TESRegionDataObjects252300::Func8, adapted from this project's reconstruction of 0x252550 (reconstruction/unmapped/support/TESRegionDataObjects_252550.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x252300 TESRegionDataObjects252300::Func8
// CI hash: 0x252300 ?Func8@TESRegionDataObjects252300@@QEAA_NPEAUTESRegionDataObjectsFile@@@Z
#include "TESRegionDataObjects_252300.h"

#include <cstring>

// Loads region entries in saved order and attaches valid nodes to their parents or the root list.
bool TESRegionDataObjects252300::Func8(TESRegionDataObjectsFile* file)
{
    // The number that a saved list of region objects begins with.
    constexpr int regionObjectsTag = 0x424F4452;
    if (!file || file->Tag() != regionObjectsTag) {
        return false;
    }

    constexpr unsigned recordSize = sizeof(TESRegionRecord252300);
    const unsigned size = file->size;
    const unsigned count = size / recordSize;
    const unsigned remainder = size % recordSize;
    if (!count) {
        return true;
    }

    if (TESRegionDataObjectsCurrent && TESRegionDataObjectsCurrent->provider &&
        TESRegionDataObjectsCurrent->provider->GetService()) {
        TESRegionDataObjectsCurrent->provider->GetService()->Prepare();
    }
    if (remainder) {
        return false;
    }

    auto* records = new TESRegionRecord252300[count];
    file->Read(records, size);
    auto** nodes = new TESRegionNode252300*[count];
    // BUG: original clears only the first half of the array of pointers; an entry whose parent comes later and lies in the second half reads a pointer that was never set.
    std::memset(nodes, 0, count * 4u);
    for (unsigned i = 0; i < count; ++i) {
        TESRegionNode252300* parent;
        if (records[i].parent >= 0) {
            parent = nodes[records[i].parent];
            if (!parent) {
                continue;
            }
        } else {
            parent = nullptr;
        }

        nodes[i] = new TESRegionNode252300(parent, &records[i]);
        // This is the operator new of the node's class (declared in an included header), which may give null; then
        // there is no node to ask for its object.
        if (nodes[i] && nodes[i]->GetObject()) {
            if (parent) {
                parent->children->Add(nodes[i]);
            } else {
                methods->GetRoots(this)->Add(nodes[i]);
            }
        } else {
            delete nodes[i];
            nodes[i] = nullptr;
        }
    }
    delete[] records;
    delete[] nodes;
    return true;
}
