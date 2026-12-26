// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b5310 bhkListShape_10b5310::GetChildMaterial
// CI hash: 0x10b5310 ?GetChildMaterial@bhkListShape_10b5310@@QEAAII@Z
// Adapted bodies: none.
#include "bhkListShape_10b5310.h"

// The material of one child, or that of the list when the child or its wrapper is missing.
std::uint32_t bhkListShape_10b5310::GetChildMaterial(std::uint32_t a_index)
{
    const std::uint32_t           material = unk20;
    const ListShape10b5310* const list = reinterpret_cast<const ListShape10b5310*>(referencedObject);
    if (a_index < list->childCount) {
        ShapeBuffer10b5310             buffer;
        const ChildShape10b5310* const child = list->GetChildShape(a_index, buffer);
        if (child != nullptr && child->userData != nullptr) {
            return child->userData->unk20;
        }
    }
    return material;
}
