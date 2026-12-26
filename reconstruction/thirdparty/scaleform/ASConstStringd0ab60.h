// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASConstStringd0ab60, StringManagerd0ab60, StringPaged0ab60: GUESS(low) STANDIN
// ASConstStringd0ab60::Substring, ASConstStringd0ab60::GetPage, StringManagerd0ab60::unk00, StringManagerd0ab60::emptyNode, StringPaged0ab60::kSize, StringPaged0ab60::manager, a_start, a_end: GUESS(low)
// DecodeNextCharacterd048a0: declared and labelled in FreeFunction_d048a0.h
// Adapted bodies: none.
#pragma once

#include "FreeFunction_d048a0.h"
#include "GASFnCall_d0c840.h"

#include <cstddef>
#include <cstdint>

// The string manager together with the member that this unit reads.
class StringManagerd0ab60 : public GASStringManager
{
public:
    std::uint64_t unk00[8];    // 00
    GASStringNode* emptyNode;  // 40
};
static_assert(offsetof(StringManagerd0ab60, emptyNode) == 0x40, "emptyNode offset");

// The string nodes lie in aligned blocks; each block starts with a pointer to the manager.
struct StringPaged0ab60
{
    static constexpr std::uintptr_t kSize = 0x800;

    StringManagerd0ab60* manager;  // 00
};

// The interned string together with the member that this unit defines.
class ASConstStringd0ab60 : public ASConstString
{
public:
    // Returns the characters from a_start up to a_end, which is not included.
    ASConstString Substring(std::int32_t a_start, std::int32_t a_end) const;

private:
    // The block that holds the node of this string.
    StringPaged0ab60* GetPage() const { return reinterpret_cast<StringPaged0ab60*>(reinterpret_cast<std::uintptr_t>(node) & ~(StringPaged0ab60::kSize - 1)); }
};
