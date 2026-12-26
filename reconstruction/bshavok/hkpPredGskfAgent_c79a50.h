// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the compared body follows Functioncc37f0 (reconstruction/unmapped/support/FreeFunction_cc37f0.cpp, CC0-1.0), and operator new follows hkReferencedObject in reconstruction/bshavok/hkFixedConstraintCinfo_10b81e0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGskBaseAgent, hkpGskfAgent, hkpPredGskfAgent: EXE_RTTI STANDIN; partial views without the classes between hkpGskBaseAgent and hkReferencedObject and without the virtual functions behind slot 0x2
// hkpGskBaseAgent, hkpGskfAgent: declared again because the merged bshavok/hkpGskfAgent_cc3720.h gives them no base class and no operator new, and both are needed here
// hkpGskBaseAgent::operator new, hkpPredGskfAgent::hkpPredGskfAgent, hkpPredGskfAgent::Functionc79a50, a_size, object: GUESS(low)
// unk10, unk40, unk48, a_first, a_second, a_third, a_arg1, a_arg2, a_arg3: GUESS(low); offsets and sizes are from the listing
// hkReferencedObject, memSizeAndFlags, hkReferencedObjectInlineView, AllocateBlock: from bshavok/hkReferencedObject.h and bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"
#include "hkReferencedObjectInlineView.h"

// The base of the agents that look for the closest points of two convex shapes (a guess from the names).
class hkpGskBaseAgent : public hkReferencedObject
{
public:
    // Takes a block from the calling thread's memory router and notes its size in the new object, for the matching free.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(hkReferencedObjectInlineView::AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    hkpGskBaseAgent(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0xcc2ef0
    ~hkpGskBaseAgent() override;

    std::uint8_t unk10[0x30];  // 10
};
static_assert(sizeof(hkpGskBaseAgent) == 0x40, "hkpGskBaseAgent size");

class hkpGskfAgent : public hkpGskBaseAgent
{
public:
    hkpGskfAgent(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0xcc3720
    ~hkpGskfAgent() override;

    std::int32_t unk40;  // 40
};

class hkpPredGskfAgent : public hkpGskfAgent
{
public:
    // Passes its arguments on to the base.
    hkpPredGskfAgent(void* a_arg1, void* a_arg2, void* a_arg3) : hkpGskfAgent(a_arg1, a_arg2, a_arg3) {}
    ~hkpPredGskfAgent() override;

    // Creates an agent for two objects: this class when there is a last argument, otherwise the plain base agent.
    static hkpGskBaseAgent* Functionc79a50(void* a_first, void* a_second, void*, void* a_third);  // compared: 0xc79a50

    std::uint8_t unk48[0x48];  // 48
};
static_assert(sizeof(hkpPredGskfAgent) == 0x90, "hkpPredGskfAgent size");
