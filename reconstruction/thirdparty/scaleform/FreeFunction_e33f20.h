// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function's name and signature are those of the merged FreeFunction_e50060.h, where its caller 0xe50060 declares it.
// SPDX-License-Identifier: CC0-1.0
// SetScrollOffsete33f20, Scaleform::Render::Text::ScrollState: STANDIN GUESS(low); names as in the merged thirdparty/scaleform/FreeFunction_e50060.h, which declares only the first 0x28 bytes of the object and calls the offset a member of its owner
// SetFlage33f20, a_flags, a_mask: GUESS(low)
// vscroll, unk00, unk2C, stateFlags, kScrollChanged, state, offset: GUESS(low); that the flag marks a change is a guess
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {
namespace Render {
namespace Text {

// The part of a document view that holds the scroll position; only what the code uses is named.
struct ScrollState
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t vscroll;      // 28
    std::uint8_t  unk2C[0x5C];  // 2C
    std::uint8_t  stateFlags;   // 88
};
static_assert(offsetof(ScrollState, vscroll) == 0x28, "vscroll offset");
static_assert(offsetof(ScrollState, stateFlags) == 0x88, "stateFlags offset");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

// The flag set together with a new scroll offset.
constexpr std::uint8_t kScrollChanged = 1;

// Sets the flags of the given mask. That the original has such a helper is a guess; setting the flag in place
// compiles to other code. The merged Character_6acd20.cpp has a helper of the same kind (SetBit).
inline void SetFlage33f20(std::uint8_t& a_flags, std::uint8_t a_mask)
{
    a_flags |= a_mask;
}

// Stores a new scroll offset and sets the lowest state flag.
void SetScrollOffsete33f20(Scaleform::Render::Text::ScrollState* state, std::uint32_t offset);  // compared: 0xe33f20
