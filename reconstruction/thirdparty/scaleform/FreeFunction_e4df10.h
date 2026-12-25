// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Scaleform::Render::Text::DocView, DocView::GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// ViewRecte4df10, left, top, right, bottom: GUESS(low) STANDIN; the four floats the callee at 0xe4b740 reads and writes at 158
// Functione4b740, unk000, viewRect, unk168, layoutFlags, kLayoutDirtyMask: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {
namespace Render {
namespace Text {

struct ViewRecte4df10
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(ViewRecte4df10) == 0x10, "ViewRecte4df10 size");

class DocView;

// Lays the document of a_view out again.
void Functione4b740(DocView* a_view);  // callee at 0xe4b740

// A view of a text document. The merged DocView_d8fb50.h declares other parts of it.
class DocView
{
public:
    // The bits of layoutFlags that ask for a new layout.
    static constexpr std::uint8_t kLayoutDirtyMask = 3;

    const ViewRecte4df10& GetViewRect();  // compared: 0xe4df10

    std::uint8_t   unk000[0x158];  // 000
    ViewRecte4df10 viewRect;       // 158
    std::uint8_t   unk168[0x60];   // 168
    std::uint8_t   layoutFlags;    // 1C8
};
static_assert(offsetof(DocView, viewRect) == 0x158, "DocView::viewRect offset");
static_assert(offsetof(DocView, layoutFlags) == 0x1C8, "DocView::layoutFlags offset");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
