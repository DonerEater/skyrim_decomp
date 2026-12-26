// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is an original reconstruction from the pinned image listing; NiPointer::operator-> follows CommonLibSSE-NG; the member offsets agree with the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, BSMultiBoundNode, BSMultiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members the function reads
// _ptr, multiBound, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::Functionff2f30, unk000, unk00, a_arg1, a_cullState, a_shape: GUESS(low); that the function belongs to this class is a guess from the two offsets and from its neighbours
// BSMultiBoundAABB, BSMultiBoundAABB::TestOcclusionShape, AabbCullingProcess, AabbOcclusionShape: from unmapped/support/BSMultiBoundAABB_fe5010.h, labelled there
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiPointer::operator-> (include/RE/N/NiSmartPointer.h:166, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSMultiBoundAABB_fe5010.h"

// A counted pointer; the counting is left out because the function only reads through it.
template <class T>
class NiPointer
{
public:
    // Gives access to the object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Declared again: the merged BSMultiBoundNode.h has no such member function and types the shape as BSMultiBoundShape, which has
// no declared relation to the class that the merged unit of the callee uses.
class BSMultiBound
{
public:
    std::uint8_t                unk00[0x18];  // 00
    NiPointer<BSMultiBoundAABB> data;         // 18, CommonLibSSE-NG: NiPointer<BSMultiBoundShape>
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

class BSMultiBoundNode
{
public:
    // Hands the test to the shape of the bound.
    bool Functionff2f30(void* a_arg1, AabbCullingProcess* a_cullState, AabbOcclusionShape* a_shape);  // compared: 0xff2f30

    std::uint8_t            unk000[0x128];  // 000
    NiPointer<BSMultiBound> multiBound;     // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
