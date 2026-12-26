// Source exposure: mixed (sibling member names, through a merged header; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionGrassObject, TESRegionObjectBase: EXE_RTTI
// pObject, pParent: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the member names of the merged skyrim_shared/world/TESRegionGrassObject_2545a0.h
// TESForm, Slot01 to Slot05, a_object, a_parent, a_copyInto, operator new: GUESS(low)
// MemoryManager: from the included header, labelled there
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14028c770.cpp:24 resembles TESRegionGrassObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

class TESRegionObjectBase
{
public:
    virtual ~TESRegionObjectBase() {}                                        // 00
    virtual std::uint32_t Slot01() const = 0;                                // 01
    virtual TESForm* Slot02() const = 0;                                     // 02
    virtual TESForm* Slot03() const = 0;                                     // 03
    virtual void Slot04() = 0;                                               // 04
    virtual TESRegionObjectBase* Slot05(TESRegionObjectBase* a_copyInto) = 0;  // 05
};

// A kind of grass and the land texture that it grows on. The merged headers of the class have no constructor.
class TESRegionGrassObject : public TESRegionObjectBase
{
public:
    TESRegionGrassObject(TESForm* a_object, TESForm* a_parent) :
        pObject(a_object),
        pParent(a_parent)
    {
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t Slot01() const override;
    TESForm* Slot02() const override;
    TESForm* Slot03() const override;
    void Slot04() override;
    TESRegionObjectBase* Slot05(TESRegionObjectBase* a_copyInto) override;  // compared: 0x254100

    TESForm* pObject;  // 08
    TESForm* pParent;  // 10
};
static_assert(sizeof(TESRegionGrassObject) == 0x18, "TESRegionGrassObject size");
