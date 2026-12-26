// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction written from the pinned image listing; array template from bscore/BSTArray_ce0a20.h and community declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::AddUnchecked: SIBLING(fo4-private@1b765c70, author-permission)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11df610 BSNavmesh::RebuildCoverTriangles
// Adapted bodies: BSTArray::AddUnchecked from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), standing in bscore/BSTArray_ce0a20.h.
#include "BSNavmesh_11df610.h"

// Rebuilds the list of triangle indices that carry cover data and are not excluded.
void BSNavmesh::RebuildCoverTriangles()
{
    coverTriangles.Clear();
    const std::uint32_t count = triangles.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint32_t flags = triangles[static_cast<std::uint16_t>(i)].triangleFlags;
        if (!TestFlagBit11df610(flags, kOverlappingBit11df610) && (flags & 0x0FBE0000U) > 0) {
            coverTriangles.AddUnchecked(static_cast<std::uint16_t>(i));
        }
    }
}
