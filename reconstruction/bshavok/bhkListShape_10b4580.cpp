// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BhkConvexShape_1083d00.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkShapeCinfo.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b4580 bhkListShape::LinkObject
// CI hash: 0x10b4580 ?LinkObject@bhkListShape@@UEAAXAEAVNiStream@@@Z
// 0x10b55f0 bhkListShape::AdjustRefCount
// CI hash: 0x10b55f0 ?AdjustRefCount@bhkListShape@@UEAAX_N@Z
// Empty, Reserve, PushBack, a_element, context, created, info: GUESS(low)
// Adapted bodies: none
#include "bhkListShape_10b4580.h"

namespace
{
    // Empties an array and gives its storage back. The array's own Release is noexcept, which this place in the image is not.
    template <class T>
    inline void Empty(bhkCinfoArray<T>& a_array)
    {
        a_array._size = 0;
        if (a_array._capacityAndFlags >= 0) {
            bhkCinfoArray<T>::FreeElements(a_array._data, a_array._capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        a_array._data = nullptr;
        a_array._capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Gives an array room for a number of elements.
    template <class T>
    inline void Reserve(hkArray<T>& a_array, std::int32_t a_count)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_count < 2 * capacity ? 2 * capacity : a_count, static_cast<int>(sizeof(T)));
        }
    }

    // Appends an element and makes the array larger first when it is full.
    template <class T>
    inline void PushBack(hkArray<T>& a_array, const T& a_element)
    {
        if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, static_cast<int>(sizeof(T)));
        }
        a_array._data[a_array._size] = a_element;
        ++a_array._size;
    }
}

// Collects the Havok shapes of the linked children in the settings record.
void bhkListShape::LinkObject(NiStream& a_stream)
{
    AutoMemContext context(kShapeMemoryContext);

    bool               created;
    bhkListShapeCinfo* info = Unk_2F(created);
    const std::uint32_t count = a_stream.GetNumberOfLinkIDs();
    Empty(info->childShapes);
    Reserve(info->childShapes, static_cast<std::int32_t>(count));
    for (std::uint32_t i = 0; i < count; ++i) {
        bhkRefObject* child = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());
        if (child) {
            if (!hasContainerChild) {
                CheckChild(static_cast<const hkpShape*>(child->referencedObject));
            }
            PushBack(info->childShapes, static_cast<const hkpShape*>(child->referencedObject));
        }
    }
    LinkShape(*this, a_stream);
}

// Changes the reference counts of the children together with that of the list.
void bhkListShape::AdjustRefCount(bool a_increment)
{
    if (a_increment) {
        for (std::int32_t i = GetNumChildren(); i != 0;) {
            --i;
            bhkShape* child = GetChild(i);
            if (child) {
                Retain(*child);
            }
        }
    } else {
        AutoMemContext context(kShapeMemoryContext);
        for (std::int32_t i = GetNumChildren(); i != 0;) {
            --i;
            bhkShape* child = GetChild(i);
            if (child) {
                Release(*child);
            }
        }
    }
    AdjustShapeRefCount(*this, a_increment);
}
