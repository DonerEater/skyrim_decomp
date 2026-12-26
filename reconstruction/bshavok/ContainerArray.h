// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; PushBack restates OwnedArray in reconstruction/bshavok/hkLifoAllocator_aa2ed0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerArray, Allocator, Word, Reserve, ReserveOne, PushBack, Append, SetSize, IndexOf, CopyWords, RemoveAt, Allocate, CopyElements, CopyFrom, Assign, FreeStorage, kNotFound, kNotOwned: GUESS(low)
// a_count, a_value, a_index, a_to, a_from, a_numBytes, a_other: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// A Havok array whose storage comes from the heap container allocator, with the few operations these units expand in place.
template <class T, class Allocator = hkContainerHeapAllocator, class Word = std::uint64_t>
struct ContainerArray : hkArray<T>
{
    static constexpr std::int32_t kNotFound = -1;
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    // Makes room for a number of elements; a growing array at least doubles.
    void Reserve(std::int32_t a_count)
    {
        std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(Allocator::getAllocator(), this, a_count < doubled ? doubled : a_count, sizeof(T));
        }
    }

    // Makes room for one more element.
    void ReserveOne()
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(Allocator::getAllocator(), this, sizeof(T));
        }
    }

    // Adds an element and assigns a value to it.
    void PushBack(const T& a_value)
    {
        ReserveOne();
        this->_data[this->_size++] = a_value;
    }

    // Adds an element that is built as a copy of a value.
    void Append(const T& a_value)
    {
        ReserveOne();
        new (this->_data + this->_size) T(a_value);
        ++this->_size;
    }

    // The place of the first element equal to a value.
    std::int32_t IndexOf(const T& a_value) const
    {
        for (std::int32_t i = 0; i < this->_size; ++i) {
            if (this->_data[i] == a_value) {
                return i;
            }
        }
        return kNotFound;
    }

    // Copies whole words, first to last; the length is in bytes.
    static void CopyWords(Word* a_to, const Word* a_from, std::int32_t a_numBytes)
    {
        for (std::int32_t i = 0; a_numBytes > 0; ++i) {
            a_to[i] = a_from[i];
            a_numBytes -= sizeof(Word);
        }
    }

    // Takes an element out; the last one moves into its place.
    void RemoveAt(std::int32_t a_index)
    {
        --this->_size;
        if (this->_size != a_index) {
            CopyWords(reinterpret_cast<Word*>(this->_data + a_index), reinterpret_cast<const Word*>(this->_data + this->_size), sizeof(T));
        }
    }

    // Takes storage for a number of elements; the allocator may hand out more than was asked for.
    void Allocate(std::int32_t a_count)
    {
        std::int32_t numBytes = a_count * static_cast<std::int32_t>(sizeof(T));
        this->_data = static_cast<T*>(Allocator::getAllocator().BufAlloc(numBytes));
        this->_capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(T));
    }

    // Copies elements from the front of one range to another.
    static void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_from[i];
        }
    }

    // Takes over the elements of another array; the storage must be large enough.
    void CopyFrom(const hkArray<T>& a_other)
    {
        std::int32_t count = a_other._size;
        this->_size = count;
        CopyElements(this->_data, a_other._data, count);
    }

    // Makes the array equal to another one. Storage that is too small is given back before a new block is taken.
    // forced inline: the image holds this body both as functions of its own and expanded in the string buffer's assignment.
    __forceinline void Assign(const hkArray<T>& a_other)
    {
        if ((this->_capacityAndFlags & hkArrayUtil::kCapacityMask) < a_other._size) {
            if (this->_capacityAndFlags >= 0) {
                FreeStorage();
            }
            Allocate(a_other._size);
        }
        CopyFrom(a_other);
    }

    // Gives the array a size; new elements are not set.
    void SetSize(std::int32_t a_count)
    {
        Reserve(a_count);
        this->_size = a_count;
    }

    // Gives back the storage without touching the members.
    void FreeStorage()
    {
        Allocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
    }
};
