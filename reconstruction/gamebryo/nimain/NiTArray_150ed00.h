// Source exposure: mixed (community headers; the pinned image listing; sibling sources).
// Code origin: declarations after the community headers; the bodies named under Adapted bodies follow the sources named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor of NiTArray from the merged skyrim_shared/forms/TESImagespaceManager_14ed370.h; NiTArray::GetAt from the merged gamebryo/nimain/NiNode_ee1330.h, which cites the first file below; NiTArray::UpdateSize from the second (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_8_o2.cpp:696
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 (similar body: NiTArray::GetAt; cited by that merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 (similar body: NiTArray::GetAt; found by the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c26e0.cpp:139 resembles NiTArray::UpdateSize (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiTArray, NiTObjectArray, NiTPrimitiveArray, _data, _capacity, _freeIdx, _size, _growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units
// a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAllocRaw, a_bytes: GUESS(low); the names of the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h
// NiTArray::GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Compact, UpdateSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Gives a block for an array.
void* NiAllocRaw(std::size_t a_bytes);

// An array of objects; places in it can be free.
template <class T>
class NiTArray
{
public:
    // Reserves room for some elements.
    NiTArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1) :
        _capacity(a_maxSize), _freeIdx(0), _size(0), _growthSize(a_growBy)
    {
        if (a_maxSize > 0) {
            _data = static_cast<T*>(NiAllocRaw(sizeof(T) * a_maxSize));
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray();  // 00

    // The element at an index.
    const T& GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    void Compact();  // callee at 0x21fa20 for the children of a node

    // Gives up the empty places at the end.
    void UpdateSize()
    {
        while (_freeIdx > 0) {
            if (_data[_freeIdx - 1] != T(nullptr)) {
                break;
            }
            _freeIdx--;
        }
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<void*>) == 0x18, "NiTArray size");

// An array that holds counted objects.
template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

// An array of plain values.
template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    ~NiTPrimitiveArray() override;  // 00
};
