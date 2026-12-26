// Source exposure: mixed (community declarations and sibling names through the included shared headers gamebryo/nianimation/NiInterpolator_f5b7e0.h, bscore/BSFixedString.h, bscore/MemoryManager.h and bscore/AutoMemContext.h; New Vegas sibling member names (four of them tagged there as Xbox 360 PDB names) as in the merged NiLookAtInterpolator_f7fe50.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the copy step follows the merged NiLookAtInterpolator::CopyMembers in reconstruction/gamebryo/nianimation/NiLookAtInterpolator_f7fe50.cpp, whose member names it reuses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pkLookAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NiLookAtInterpolator_f7fe50.h
// m_uFlags, m_kLookAtName, m_kTransformValue, m_aspInterpolators: SYMBOLS(fnv-x360-pdb); the sibling's header tags these as Xbox 360 PDB names
// NiLookAtInterpolator_f7fcc0, CopyMembers, SetBit, GetFlip, SetFlip, GetAxis, SetAxis, kFlip, kAxisMask, NiObjectClone_edc850, g_fixedString331d820, a_lookAt, a_axis, a_flip, a_dest, a_cloning, a_value, a_mask, a_object, clone: GUESS(low) STANDIN
// NiInterpolator, NiInterpolator::CopyMembers, NiObject, NiAVObject, NiCloningProcess, NiPointer, NiQuatTransform: declared and labelled in the included gamebryo/nianimation/NiInterpolator_f5b7e0.h and its headers
// BSFixedString, BSFixedString::Copy: declared and labelled in the included bscore/BSFixedString.h
// MemoryManager, Instance, Allocate: declared and labelled in the included bscore/MemoryManager.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator_f5b7e0.h"

// The string an interpolator without a named target holds.
extern BSFixedString g_fixedString331d820;

// guess: the engine's plain clone of an object (a member of the object class, which the shared views do not
// declare there); declared as a stand-in taking the object.
NiObject* NiObjectClone_edc850(NiObject* a_object);

// An interpolator that turns its target toward another scene object.
class NiLookAtInterpolator_f7fcc0 : public NiInterpolator
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiLookAtInterpolator_f7fcc0(NiAVObject* a_lookAt, std::uint32_t a_axis, bool a_flip);  // callee at 0xf80330

    // The CrashLogger prototype names an unrelated class with one parameter; this override builds a copy
    // through the cloning process and returns it.
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    enum : std::uint16_t
    {
        kFlip = 0x0001,
        kAxisMask = 0x0006
    };

    void SetBit(bool a_value, std::uint16_t a_mask)
    {
        if (a_value) {
            m_uFlags |= a_mask;
        } else {
            m_uFlags &= ~a_mask;
        }
    }

    bool GetFlip() const { return (m_uFlags & kFlip) != 0; }
    void SetFlip(bool a_value) { SetBit(a_value, kFlip); }
    std::uint16_t GetAxis() const { return m_uFlags & kAxisMask; }
    void SetAxis(std::uint16_t a_axis) { m_uFlags = (m_uFlags & ~kAxisMask) | (a_axis & kAxisMask); }

    // Copies this interpolator into a clone: the same target object, a cleared name, and own copies of the
    // child interpolators.
    void CopyMembers(NiLookAtInterpolator_f7fcc0* a_dest, NiCloningProcess& a_cloning)
    {
        NiInterpolator::CopyMembers(a_dest, a_cloning);

        a_dest->m_uFlags = m_uFlags;
        // NOTE: original: sets the flip and axis bits again, although the copied flags already hold them.
        a_dest->SetFlip(GetFlip());
        a_dest->SetAxis(GetAxis());
        a_dest->m_pkLookAt = m_pkLookAt;
        a_dest->m_kLookAtName.Copy(g_fixedString331d820);
        a_dest->m_kTransformValue = m_kTransformValue;

        for (std::uint32_t i = 0; i < 3; ++i) {
            if (m_aspInterpolators[i]) {
                a_dest->m_aspInterpolators[i] = static_cast<NiInterpolator*>(NiObjectClone_edc850(m_aspInterpolators[i]));
            }
        }
    }

    std::uint16_t             m_uFlags;               // 18
    NiAVObject*               m_pkLookAt;             // 20
    BSFixedString             m_kLookAtName;          // 28
    NiQuatTransform           m_kTransformValue;      // 30
    NiPointer<NiInterpolator> m_aspInterpolators[3];  // 50, one each for translation, roll and scale
};
static_assert(offsetof(NiLookAtInterpolator_f7fcc0, m_uFlags) == 0x18, "m_uFlags offset");
static_assert(offsetof(NiLookAtInterpolator_f7fcc0, m_kTransformValue) == 0x30, "m_kTransformValue offset");
static_assert(offsetof(NiLookAtInterpolator_f7fcc0, m_aspInterpolators) == 0x50, "m_aspInterpolators offset");
static_assert(sizeof(NiLookAtInterpolator_f7fcc0) == 0x68, "the allocation size the clone requests");
