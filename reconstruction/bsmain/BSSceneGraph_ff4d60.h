// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling sources and PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSceneGraph: EXE_RTTI
// NiCamera, DeleteThis, _refCount, camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneObjectArray, FreeBlockeaca30, items, unk08, unk10, SceneObjectArrayPointer, object, objects, unk138, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiNode.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

void FreeBlockeaca30(void* a_block);  // callee at 0xeaca30

// Only what the count of references needs is declared.
class NiCamera
{
public:
    virtual ~NiCamera();        // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
};

// An array on the engine heap.
struct SceneObjectArray
{
    ~SceneObjectArray() { FreeBlockeaca30(items); }

    void*         items;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SceneObjectArray) == 0x18, "SceneObjectArray size");

// Owns one array.
struct SceneObjectArrayPointer
{
    ~SceneObjectArrayPointer() { delete object; }

    SceneObjectArray* object;  // 00
};

// Root node of a scene, with the camera that shows it.
class BSSceneGraph : public NiNode
{
public:
    ~BSSceneGraph() override;  // 00; the deleting destructor is compared: 0xff4d60

    NiPointer<NiCamera>     camera;   // 128
    SceneObjectArrayPointer objects;  // 130
    std::uint64_t           unk138;   // 138
};
static_assert(offsetof(BSSceneGraph, camera) == 0x128, "BSSceneGraph camera offset");
static_assert(sizeof(BSSceneGraph) == 0x140, "BSSceneGraph size");
