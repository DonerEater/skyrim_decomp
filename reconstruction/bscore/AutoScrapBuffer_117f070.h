// Source exposure: mixed (CrashLogger PDB names; sibling symbol map; merged units; the pinned image listing).
// Code origin: declarations; the one accessor returns the member
// SPDX-License-Identifier: CC0-1.0
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb)
// ptr_, a_alignment: GUESS(low); as in the merged skyrim_shared/audio/BGSMaterialObject_320fc0.h
// a_size, kScratchAlignment: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The alignment its users ask for.
constexpr std::uint32_t kScratchAlignment = 8;

// A scratch block that is given back at the end of its scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    // The block.
    void* QPtr() const { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");
