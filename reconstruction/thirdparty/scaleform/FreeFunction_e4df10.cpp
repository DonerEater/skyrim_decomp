// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe4df10 Scaleform::Render::Text::DocView::GetViewRect
// CI hash: 0xe4df10 ?GetViewRect@DocView@Text@Render@Scaleform@@QEAAAEBUViewRecte4df10@234@XZ
// Adapted bodies: none
#include "FreeFunction_e4df10.h"

namespace Scaleform {
namespace Render {
namespace Text {

// Lays the document out again if that is due, then returns the view rectangle.
const ViewRecte4df10& DocView::GetViewRect()
{
    if ((layoutFlags & kLayoutDirtyMask) != 0) {
        Functione4b740(this);
        layoutFlags &= ~kLayoutDirtyMask;
    }
    return viewRect;
}

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
