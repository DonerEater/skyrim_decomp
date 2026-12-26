// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiStream::Functionee8320, kDefaultStackSize, kLoadProcessor, kLoadProcessors: GUESS(low); the function is declared in NiStream_ee3980.h
// NiStream::BackgroundLoadProcedure, NiThreadProcedure: EXE_RTTI
// _stream, ThreadProcedure: GUESS(low)
#pragma once

#include "NiStream_ee3980.h"

// Asks for a stack of the usual size.
constexpr std::uint32_t kDefaultStackSize = 0xFFFFFFFF;
// guess: the processor and the processors that the loading may use.
constexpr std::uint32_t kLoadProcessor = 4;
constexpr std::uint32_t kLoadProcessors = 0xC;

// Loads the file of a stream.
class NiStream::BackgroundLoadProcedure : public NiThreadProcedure
{
public:
    explicit BackgroundLoadProcedure(NiStream* a_stream) : _stream(a_stream) {}
    ~BackgroundLoadProcedure() override;       // 00
    std::uint32_t ThreadProcedure() override;  // 01

    NiStream* _stream;  // 08
};
static_assert(sizeof(NiStream::BackgroundLoadProcedure) == 0x10, "NiStream::BackgroundLoadProcedure size");
