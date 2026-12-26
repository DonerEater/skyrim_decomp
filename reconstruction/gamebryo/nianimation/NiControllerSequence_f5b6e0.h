// Source exposure: mixed (CommonLibSSE-NG declarations; the sibling-labelled headers bscore/Unlockeac790.h and bscore/Unlockeaca30.h; the pinned image listing; community headers; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiControllerManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views on the accepted NiObject
// owner, activeSequences, state, offset, startTime, AnimState, kInactive, kAnimating: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view with the add
// _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf5b6e0, a_state, Find, SetCapacity, AddUnique, kNotFound, a_value, a_capacity, newData, unk10: GUESS(low); the New Vegas sibling has members named Find and AddUnique in this class too
// NiObject: declared in declarations/NiObject.h
// Unlockeac790, Unlockeaca30: declared in the headers of those names
// Partial declarations for this unit: the accepted views of these classes do not have the add of the set together with the owner and the start time.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitset.inl:63 resembles NiTPrimitiveSet::SetCapacity (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitset.inl:46 resembles the doubling step of NiTPrimitiveSet::AddUnique (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"
#include "declarations/NiObject.h"

// A set of plain values in one growing block.
template <class T>
class NiTPrimitiveSet
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the place of the value, or kNotFound.
    std::uint32_t Find(T a_value) const
    {
        for (std::uint32_t i = 0; i < _size; ++i) {
            if (_data[i] == a_value) {
                return i;
            }
        }
        return kNotFound;
    }

    // Moves the values to a block with room for a_capacity of them.
    void SetCapacity(std::uint32_t a_capacity)
    {
        if (a_capacity != _capacity) {
            T* newData;
            if (a_capacity > 0) {
                newData = static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * a_capacity));
                for (std::uint32_t i = 0; i < _size; ++i) {
                    newData[i] = _data[i];
                }
            } else {
                newData = nullptr;
            }
            Unlockeaca30::Functioneaca30(_data);
            _data = newData;
            _capacity = a_capacity;
        }
    }

    // Adds the value unless the set has it. A full set doubles its room first.
    void AddUnique(T a_value)
    {
        if (Find(a_value) == kNotFound) {
            if (_size == _capacity) {
                SetCapacity(_capacity != 0 ? _capacity * 2 : 1);
            }
            _data[_size++] = a_value;
        }
    }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

class NiControllerManager;

class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0,
        kAnimating = 1
    };

    void Functionf5b6e0(AnimState a_state);

    std::uint8_t         unk10[0x50];  // 10
    NiControllerManager* owner;        // 60
    AnimState            state;        // 68
    float                offset;       // 6C
    float                startTime;    // 70
};
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence::owner offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");
static_assert(offsetof(NiControllerSequence, startTime) == 0x70, "NiControllerSequence::startTime offset");

class NiControllerManager : public NiObject
{
public:
    std::uint8_t                           unk10[0x50];      // 10
    NiTPrimitiveSet<NiControllerSequence*> activeSequences;  // 60
};
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "NiControllerManager::activeSequences offset");
