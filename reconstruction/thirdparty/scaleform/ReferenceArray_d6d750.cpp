// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the resize follows the merged 0xd65850 (reconstruction/thirdparty/scaleform/ValueArrayd65850_d65850.cpp) and CommonLibSSE-NG; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd6d750 ReferenceArray<Elementd6d750>::ResizeNoConstruct
// CI hash: 0xd6d750 ?ResizeNoConstruct@?$ReferenceArray@UElementd6d750@@@@QEAAXPEBX_K@Z
// 0xe2b520 ReferenceArray<Elemente2b520>::ResizeNoConstruct
// CI hash: 0xe2b520 ?ResizeNoConstruct@?$ReferenceArray@UElemente2b520@@@@QEAAXPEBX_K@Z
// Adapted bodies: ReferenceArray::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT), its DestructArray after DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
#include "ReferenceArray_d6d750.h"

// The two arrays whose resize the image keeps out of line; the body is in the template.
template void ReferenceArray<Elementd6d750>::ResizeNoConstruct(const void*, UPInt);
template void ReferenceArray<Elemente2b520>::ResizeNoConstruct(const void*, UPInt);
