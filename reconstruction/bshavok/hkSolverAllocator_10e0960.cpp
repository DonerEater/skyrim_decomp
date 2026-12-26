// Source exposure: mixed (sibling decompilation code; community headers through hkArray.h; CrashLogger PDB names and layouts through hkSolverAllocator_10e0960.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10e0960 hkSolverAllocator::BufFree
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_0_o2.cpp:613 hkSolverAllocator::bufFree (CC0-1.0)
// Adapted bodies: hkSolverAllocator::BufFree
// CopyWords, a_to, a_from, offset, RemoveAtAndCopy, a_array, a_index, PopBack, At, Back, ExpandOne, index, lock, element, previous, next: GUESS(low)
#include "hkSolverAllocator_10e0960.h"

// Copies whole words, first to last; the length is in bytes.
inline void CopyWords(std::uint64_t* a_to, const std::uint64_t* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<std::int32_t>(sizeof(std::uint64_t))) {
        a_to[i] = a_from[i];
    }
}

// Removes one element; the later ones move down and keep their order.
template <class T>
// forced inline: Havok declares the methods of its arrays so
__forceinline void RemoveAtAndCopy(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    CopyWords(reinterpret_cast<std::uint64_t*>(a_array._data + a_index), reinterpret_cast<const std::uint64_t*>(a_array._data + a_index + 1),
        (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
}

template <class T>
inline void PopBack(hkArray<T>& a_array)
{
    a_array._size--;
}

template <class T>
inline T& At(hkArray<T>& a_array, std::int32_t a_index)
{
    return a_array._data[a_index];
}

template <class T>
inline T& Back(hkArray<T>& a_array)
{
    return a_array._data[a_array._size - 1];
}

// Adds an element and leaves its content to the caller, who knows that there is room.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array)
{
    const std::int32_t index = a_array._size;
    a_array._size = index + 1;
    return a_array._data[index];
}

void hkSolverAllocator::BufFree(void* a_ptr, int a_numBytes)
{
    char* const           start = static_cast<char*>(a_ptr);
    hkCriticalSectionLock lock(&criticalSection);
    --numAllocatedBlocks;

    // The last block: take it back, and then the free part right before it.
    if (start + a_numBytes == currentEnd) {
        currentEnd -= a_numBytes;
        while (freeElements._size && Back(freeElements).getEnd() == start) {
            currentEnd = Back(freeElements).start;
            PopBack(freeElements);
        }
    } else if (!freeElements._size) {
        Element& element = ExpandOne(freeElements);
        element.start = start;
        element.size = a_numBytes;
    } else {
        std::int32_t i = freeElements._size - 1;
        while (i >= 0 && At(freeElements, i).start >= start) {
            --i;
        }

        // Grow the free part before the block, and close the gap to the one after it.
        if (i >= 0) {
            Element& previous = At(freeElements, i);
            if (previous.getEnd() == start) {
                previous.size += a_numBytes;
                if (i < freeElements._size - 1 && start + a_numBytes == At(freeElements, i + 1).start) {
                    previous.size += At(freeElements, i + 1).size;
                    RemoveAtAndCopy(freeElements, i + 1);
                }
                return;
            }
        }

        if (i < freeElements._size - 1) {
            Element& next = At(freeElements, i + 1);
            if (next.start == start + a_numBytes) {
                next.start = start;
                next.size += a_numBytes;
                return;
            }
        }

        const Element element = { start, a_numBytes };
        ExpandOne(freeElements);
        for (std::int32_t j = freeElements._size - 1; j > i + 1; --j) {
            At(freeElements, j) = At(freeElements, j - 1);
        }
        At(freeElements, i + 1) = element;
    }
}
