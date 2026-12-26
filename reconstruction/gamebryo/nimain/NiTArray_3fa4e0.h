// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::~NiTArray, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:35 (MIT); NiTArray::RemoveAll, from the cited cellmopp.cpp; NiTArray::GetAt and ::SetAt, from the cited f4blk_141bd0000_b_o2.cpp, the shared empty entry as in the merged gamebryo/nimain/NiTArrayfa3e90.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:59
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:690
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54 resembles NiTNewInterface::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_c_f4.cpp:856 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 resembles NiTNewInterface::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTArray, NiTObjectArray, NiTPrimitiveArray, NiTNewInterface, NiTMallocInterface: EXE_RTTI
// _data, _capacity, _freeIdx, _size, _growthSize, Deallocate, a_array: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAt, SetAt, SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetSize, a_size, a_index, a_element, null: GUESS(low)
#pragma once

#include <cstdint>

// Keeps an array's storage with new and delete.
template <class T>
class NiTNewInterface
{
public:
    // Destroys an array's elements and gives its storage back.
    static void Deallocate(T* a_array) { delete[] a_array; }
};

// Keeps an array's storage on the engine heap.
template <class T>
class NiTMallocInterface
{
public:
    static void Deallocate(T* a_array);
};

// An engine array; the interface says where its storage comes from. _freeIdx is one past the last place in use, _size the
// number of places that are not empty.
template <class T, class Interface>
class NiTArray
{
public:
    virtual ~NiTArray() { Interface::Deallocate(_data); }  // 00

    void          SetSize(std::uint32_t a_size);
    std::uint32_t GetSize() const { return _freeIdx; }
    const T&      GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    // Writes one entry and keeps the count of entries that are not empty.
    void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T null;  // one empty entry for every call
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Empties every place in use.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = nullptr;
        }
        _freeIdx = 0;
        _size = 0;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
public:
    ~NiTPrimitiveArray() override;  // 00
};
