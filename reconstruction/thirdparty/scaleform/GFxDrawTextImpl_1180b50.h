// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing on the class of the merged unit thirdparty/scaleform/GFxDrawTextImpl_1184700.
// SPDX-License-Identifier: CC0-1.0
// GFxDrawTextImpl, GRefCountNTSImpl: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header, with cachedData and g_globalHeap
// Scaleform::Render::Text::DocView: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its base is modelled, whose release the destructor calls
#pragma once

#include "GFxDrawTextImpl_1184700.h"

namespace Scaleform {
namespace Render {
namespace Text {

// The document view that a draw-text object holds a counted reference to.
class DocView : public GRefCountNTSImpl
{
};

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

// Frees the cached data. The members then release the renderer parameters, the document view and the manager.
inline GFxDrawTextImpl::~GFxDrawTextImpl()
{
    if (cachedData) {
        g_globalHeap->Free(cachedData);
        cachedData = nullptr;
    }
}
