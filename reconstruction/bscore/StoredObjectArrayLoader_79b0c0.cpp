// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Resize follows the accepted function of the same kind in bscore/BSTArray_79b410.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Construct, Resize, a_elements, a_count, a_array, a_size, elements, result, count: GUESS(low)
// 0x79b0c0 StoredObjectArrayLoader_79b0c0<StoredObject79adb0, HeapStorage_79b410>::Load
// CI hash: 0x79b0c0 ?Load@?$StoredObjectArrayLoader_79b0c0@VStoredObject79adb0@@UHeapStorage_79b410@@@@SA_NPEAVLoadStream@@AEAV?$BSTArray_79b410@V?$BSTSmartPointer@VStoredObject79adb0@@@@UHeapStorage_79b410@@@@@Z
// 0x11eb1f0 StoredObjectArrayLoader_79b0c0<StoredObject11eb040, ScrapStorage_79b410>::Load
// CI hash: 0x11eb1f0 ?Load@?$StoredObjectArrayLoader_79b0c0@VStoredObject11eb040@@UScrapStorage_79b410@@@@SA_NPEAVLoadStream@@AEAV?$BSTArray_79b410@V?$BSTSmartPointer@VStoredObject11eb040@@@@UScrapStorage_79b410@@@@@Z
// Adapted bodies: none
#include "StoredObjectArrayLoader_79b0c0.h"

namespace
{
    // Makes empty pointers.
    template <class T>
    inline void Construct(BSTSmartPointer<T>* a_elements, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_elements[i].ptr = nullptr;
        }
    }

    // Changes the number of elements: the new ones are empty pointers, the dropped ones give their object back.
    // The size stays as it was when there is no memory.
    template <class T, class Storage>
    inline void Resize(BSTArray_79b410<BSTSmartPointer<T>, Storage>& a_array, std::uint32_t a_size)
    {
        bool result = true;
        if (a_size == 0) {
            BSTSmartPointer<T>* const elements = a_array.Data();
            if (elements) {
                DestroyRange_79b410(elements, a_array.size);
            }
        } else if (a_size != a_array.size) {
            if (a_size > a_array.capacity) {
                result = a_array.capacity == 0 ? a_array.Reserve(a_size, sizeof(BSTSmartPointer<T>)) : a_array.Grow(a_size, a_array.size, 0, 0, sizeof(BSTSmartPointer<T>));
                if (result) {
                    Construct(a_array.Data() + a_array.size, a_size - a_array.size);
                }
            } else if (a_size < a_array.size) {
                a_array.Destruct(a_size, a_array.size - a_size);  // callee at 0x79ac40 for the heap array, 0x11c6f70 for the scrap array
            } else {
                Construct(a_array.Data() + a_array.size, a_size - a_array.size);
            }
        }
        if (result) {
            a_array.size = a_size;
        }
    }
}

// Reads the number of elements, makes room for them and reads each one.
template <class T, class Storage>
bool StoredObjectArrayLoader_79b0c0<T, Storage>::Load(LoadStream* a_stream, BSTArray_79b410<BSTSmartPointer<T>, Storage>& a_array)
{
    std::uint32_t count;
    a_stream->ReadId(&count);
    Resize(a_array, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        StoredObjectLoader_79adb0<T>::Load(a_stream, a_array.Data()[i]);
    }
    return true;
}

template bool StoredObjectArrayLoader_79b0c0<StoredObject79adb0, HeapStorage_79b410>::Load(LoadStream* a_stream, BSTArray_79b410<BSTSmartPointer<StoredObject79adb0>, HeapStorage_79b410>& a_array);
template bool StoredObjectArrayLoader_79b0c0<StoredObject11eb040, ScrapStorage_79b410>::Load(LoadStream* a_stream, BSTArray_79b410<BSTSmartPointer<StoredObject11eb040>, ScrapStorage_79b410>& a_array);
