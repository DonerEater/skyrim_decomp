// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GradientData_e03a90::~GradientData_e03a90, GradientData_e03a90, GRefCountImplCore_e03a90: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, refCount, unknown10: GUESS(low); the counted base and the one owned buffer
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
#pragma once

#include "GMemoryHeap.h"

#include <cstdint>

// Partial view of GRefCountImplCore: its destructor only.
class GRefCountImplCore_e03a90 {
public:
    virtual ~GRefCountImplCore_e03a90();  // callee at 0xcf3100

    int refCount;  // 08
};

// A colour gradient that owns one buffer on the global heap.
class GradientData_e03a90 : public GRefCountImplCore_e03a90 {
public:
    ~GradientData_e03a90() override;  // compared: 0xe03a90

    std::uint64_t unknown10;  // 10
    void* data;               // 18
};
