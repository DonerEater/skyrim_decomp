// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x11467e0 TriangleList11467e0::CollectSorted
// CI hash: 0x11467e0 ?CollectSorted@TriangleList11467e0@@QEBAXAEAU?$hkArray@PEAUTriangle11467e0@@@@_N@Z
// Adapted bodies: none.
#include "TriangleList11467e0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Fills the array with all triangles of the list and sorts it; the index of each triangle can be cleared on the way.
void TriangleList11467e0::CollectSorted(hkArray<Triangle11467e0*>& a_triangles, bool a_clearIndices) const
{
    a_triangles._size = 0;
    if ((a_triangles._capacityAndFlags & hkArrayUtil::kCapacityMask) < count) {
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_triangles, count, sizeof(Triangle11467e0*));
    }
    for (Triangle11467e0* triangle = first; triangle; triangle = triangle->next) {
        if (a_clearIndices) {
            triangle->index = -1;
        }
        a_triangles._data[a_triangles._size] = triangle;
        ++a_triangles._size;
    }
    if (a_triangles._size > 1) {
        SortTriangles1150120(a_triangles._data, 0, a_triangles._size - 1, TriangleOrder1150120());
    }
}
