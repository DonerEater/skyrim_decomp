// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h and GRefCountImpl.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe062a0 ImageFille062a0::SetImage
// CI hash: 0xe062a0 ?SetImage@ImageFille062a0@@QEAAXIPEAUResourceBase@@AEBVGMatrix2D@@@Z
// Adapted bodies: none.
#include "ImageFille062a0.h"

// Drops the old content, takes over the matrix in the larger unit and holds a reference to the image.
void ImageFille062a0::SetImage(std::uint32_t a_type, ResourceBase* a_image, const GMatrix2D& a_matrix)
{
    if ((styleFlags & kHoldsObject) != 0 && object) {
        object->Release();
    }
    styleFlags = static_cast<std::uint8_t>(a_type);
    unk01 = kImageMode;

    matrix.data[0][0] = a_matrix.data[0][0];
    matrix.data[0][1] = a_matrix.data[0][1];
    matrix.data[0][2] = a_matrix.data[0][2];
    matrix.data[1][0] = a_matrix.data[1][0];
    matrix.data[1][1] = a_matrix.data[1][1];
    matrix.data[1][2] = a_matrix.data[1][2];
    ScaleMatrixe062a0(matrix, kTwipsPerPixel);

    if (a_image) {
        a_image->AddRef();
    }
    if (slot.slotKind == ResourceSlote03710::kCountedResource && slot.resource) {
        slot.resource->Release();
    }
    slot.slotKind = ResourceSlote03710::kCountedResource;
    slot.resource = a_image;
}
