// Source exposure: mixed (this project's unit for 0x854550; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Form191910, FixedString191910, Reference191910: GUESS(low) STANDIN
// unk08, unk10, unk18, a_text, data, GetText2e64f0, ReferencePointer191910, GetTextOf191910, a_handle, GetEmptyText191910, empty, reference: GUESS(low)
// BSHandleRefObject, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle: from the included headers, labelled there
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstdint>

class Form191910
{
public:
    virtual ~Form191910();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class FixedString191910
{
public:
    explicit FixedString191910(const char* a_text);  // callee at 0x20d060
    ~FixedString191910();

    const char* data;  // 00
};

class Reference191910 : public Form191910, public BSHandleRefObject
{
public:
    const FixedString191910& GetText2e64f0() const;  // callee at 0x2e64f0
};

using ReferencePointer191910 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Reference191910>>;

const FixedString191910& GetTextOf191910(const std::uint32_t* a_handle);  // compared: 0x191910
