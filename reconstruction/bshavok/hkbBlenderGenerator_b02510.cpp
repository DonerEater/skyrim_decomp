// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb02510 hkbBlenderGenerator::SetGenerator
// CI hash: 0xb02510 ?SetGenerator@hkbBlenderGenerator@@QEAAXHPEAVhkbGenerator@@@Z
// Adapted bodies: none
#include "hkbBlenderGenerator_b02510.h"

#include "hkArrayResize.h"

// The blender holds a reference on the generator of each child.
void hkbBlenderGenerator::SetGenerator(std::int32_t a_child, hkbGenerator* a_generator)
{
    if (a_generator) {
        a_generator->AddReference();
    }
    if (children._size <= a_child) {
        const std::int32_t size = a_child + 1;
        hkArrayResize::Reserve(children, size);
        hkArrayResize::FillTo<hkbBlenderGeneratorChild*>(children, size, nullptr);
        children._data[a_child] = new hkbBlenderGeneratorChild;
    } else if (children._data[a_child]->generator._ptr) {
        children._data[a_child]->generator._ptr->RemoveReference();
    }
    children._data[a_child]->generator._ptr = a_generator;
}
