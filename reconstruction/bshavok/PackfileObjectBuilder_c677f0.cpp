// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc66db0 PackfileObjectBuilder_c677f0::addClassNames
// CI hash: 0xc66db0 ?addClassNames@PackfileObjectBuilder_c677f0@@QEBAXAEAVhkPackfileData_c677f0@@@Z
// 0xc677f0 PackfileObjectBuilder_c677f0::finishObject
// CI hash: 0xc677f0 ?finishObject@PackfileObjectBuilder_c677f0@@QEAA?AW4LinkResult@1@AEBUBuiltObject@@@Z
// Adapted bodies: none.
#include "PackfileObjectBuilder_c677f0.h"
#include "hkContainerHeapAllocator.h"

// noinline: the image calls it at 0xaa6a60; not compared here.
template <> int hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>::insert(hkMemoryAllocator&, std::uint64_t, std::uint64_t);

// Tells the file's data the class name of each object. The map keeps addresses only, of the object and of the text.
void PackfileObjectBuilder_c677f0::addClassNames(hkPackfileData_c677f0& a_data) const
{
    for (std::int64_t i = records.nextUsed(0); records.isPlace(i); i = records.nextUsed(static_cast<int>(i) + 1)) {
        const hkVariant object = records.getValue(static_cast<int>(i)).variant;
        a_data.classNames.insert(hkContainerHeapAllocator::getAllocator(), reinterpret_cast<std::uint64_t>(object.m_object),
            reinterpret_cast<std::uint64_t>(object.m_class->getName()));
    }
}

// Hands the memory of a new object to the file's data and connects its pointers. Stops at a pointer that closes a loop.
PackfileObjectBuilder_c677f0::LinkResult PackfileObjectBuilder_c677f0::finishObject(const BuiltObject& a_built)
{
    for (std::int32_t i = 0; i < a_built.blocks._size; ++i) {
        const BuiltObject::Block& block = a_built.blocks._data[i];
        if (block.numBytes != kCountedObject) {
            hkPackfileData_c677f0::TrackedBlock tracked = { block.block, block.numBytes, kBlockType };
            data->blocks.Append(tracked);
        } else {
            void* const object = block.block;
            data->objects.PushBack(object);
        }
    }
    for (std::int32_t i = 0; i < a_built.pointers._size; ++i) {
        const BuiltObject::Pointer& pointer = a_built.pointers._data[i];
        PointerPatch patch;
        patch.target = pointer.target;
        patch.isVariant = pointer.isVariant;
        patch.isCounted = pointer.isCounted;
        if (linkPointer(patch, pointer.object) == LinkResult::kLoop) {
            return LinkResult::kLoop;
        }
    }
    return LinkResult::kDone;
}
