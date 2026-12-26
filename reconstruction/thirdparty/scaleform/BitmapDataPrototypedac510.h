// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the split into an object and its prototype follows the merged 0xd855b0 (reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0.h); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BitmapDataPrototypedac510::~BitmapDataPrototypedac510 from the class MovieClipLoaderPrototype_d855b0 of the merged unmapped/support/MovieClipLoaderPrototype_d855b0.h (MIT).
// BitmapDataObjectdac510, BitmapDataObjectdac510::first, BitmapDataObjectdac510::second, BitmapDataPrototypedac510: GUESS(low) STANDIN; the merged 0xdac330 (GASBitmapDataCtorFunction), just before this code in the image, makes the constructor function of the bitmap data script class
// BitmapDataObjectdac510::Unk_01: GUESS(low) STANDIN; overrides GASObject::Unk_01, which GASObject.h labels
// ResourceReferencedac510, ResourceReferencedac510::~ResourceReferencedac510, ResourceReferencedac510::Clear, ResourceReferencedac510::resource: GUESS(low) STANDIN
// GASObject: from GASObject.h; GFxResource: from GFxResource_d07fb0.h; GASPrototypeBase: from unmapped/support/MovieClipLoaderPrototype_d855b0.h; labelled there
#pragma once

#include "../../unmapped/support/MovieClipLoaderPrototype_d855b0.h"
#include "GASObject.h"
#include "GFxResource_d07fb0.h"

#include <cstddef>

// Holds one reference to a resource, or none.
struct ResourceReferencedac510
{
    // Gives the reference back.
    ~ResourceReferencedac510()
    {
        if (resource) {
            resource->Release();
        }
    }

    // Gives the reference back and holds none from then on.
    void Clear()
    {
        if (resource) {
            resource->Release();
        }
        resource = nullptr;
    }

    GFxResource* resource;  // 00
};

// A script object that holds two resources.
class BitmapDataObjectdac510 : public GASObject
{
public:
    // Lets go of the resources; the members do it.
    ~BitmapDataObjectdac510() override {}

    void Unk_01() override;  // 01, compared: 0xdac870

    ResourceReferencedac510 first;   // 68
    ResourceReferencedac510 second;  // 70
};
static_assert(offsetof(BitmapDataObjectdac510, first) == 0x68, "first offset");
static_assert(offsetof(BitmapDataObjectdac510, second) == 0x70, "second offset");
static_assert(sizeof(BitmapDataObjectdac510) == 0x78, "BitmapDataObjectdac510 size");

// That object made into a prototype.
class BitmapDataPrototypedac510 : public BitmapDataObjectdac510, public GASPrototypeBase
{
public:
    ~BitmapDataPrototypedac510() override;  // compared: 0xdac510
};
static_assert(sizeof(BitmapDataPrototypedac510) == 0xB8, "BitmapDataPrototypedac510 size");
