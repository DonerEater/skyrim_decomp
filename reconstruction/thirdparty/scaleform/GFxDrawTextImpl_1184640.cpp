// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxDrawTextImpl_1184700 (the class and the lazy allocation); the matrix copy is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1184640 GFxDrawTextImpl::SetRendererMatrix
// Adapted bodies: GFxDrawTextImpl::SetRendererMatrix and RendererParams::RendererParams, from GFxDrawTextImpl::SetRendererString of the merged unit thirdparty/scaleform/GFxDrawTextImpl_1184700
#include "GFxDrawTextImpl_1184640.h"

// Copies a matrix of elementCount floats into the renderer parameters, which are made on first use.
void GFxDrawTextImpl::SetRendererMatrix(const float* elements, std::uint32_t elementCount)
{
    if (!userData.ptr) {
        void*           mem = heap->Alloc(sizeof(RendererParams), nullptr);
        RendererParams* created = mem ? new (mem) RendererParams() : nullptr;
        userData.SetPtr(created);
    }
    // NOTE: original copies elementCount floats without checking that they fit into the matrix
    std::memcpy(userData.ptr->matrix, elements, sizeof(float) * elementCount);
    userData.ptr->paramMask |= RendererParams::kMatrixMark;
    userData.ptr->pMatrix = userData.ptr->matrix;
    userData.ptr->matrixElemCount = elementCount;
}
