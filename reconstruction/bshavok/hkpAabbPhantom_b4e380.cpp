// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkpAabbPhantom_b4e380.h; sibling decompilation code, names from a sibling symbol file through hkpSimpleShapePhantom_b62b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:631 resembles hkpAabbPhantom::hkpAabbPhantom (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4e380 hkpAabbPhantom::hkpAabbPhantom
#include "hkpAabbPhantom_b4e380.h"

#include <intrin.h>

// Makes a phantom without a shape: only the box and the filter decide what it meets.
hkpAabbPhantom::hkpAabbPhantom(const hkAabb& a_aabb, std::uint32_t a_collisionFilterInfo) :
    hkpPhantom(nullptr),
    orderDirty(false)
{
    // Copies each corner with all four lanes.
    reinterpret_cast<__m128&>(aabb.min) = reinterpret_cast<const __m128&>(a_aabb.min);
    reinterpret_cast<__m128&>(aabb.max) = reinterpret_cast<const __m128&>(a_aabb.max);
    hkpTypedBroadPhaseHandle& handle = m_kCollidable.m_broadPhaseHandle;
    handle.collisionFilterInfo = a_collisionFilterInfo;
}
