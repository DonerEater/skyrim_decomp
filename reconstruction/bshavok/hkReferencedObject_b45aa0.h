// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject: EXE_RTTI
// hkReferencedObject::AddReference, hkReferencedObject::RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// memSizeAndReferenceCount: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();
    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770

    std::uint32_t memSizeAndReferenceCount;  // 08
};
