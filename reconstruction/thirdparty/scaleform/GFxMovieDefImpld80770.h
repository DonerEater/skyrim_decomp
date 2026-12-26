// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDefImpld80770: GUESS(low) STANDIN; named after the GFxMovieDefImpl of the community headers, chosen from the place of the function: slot 1 of the table at 0x1a2de68, which the destructor at 0xd7d300 stores
// GRefCountImpl, GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included headers
// CountedCored3d990: from LoadTaskd3d990.h; KeyInterface_d068f0, ResourceKey_d068f0: from ResourceKey_d068f0.h; g_scaleformHeap3275ae0: from ScaleformHeape43af0_e43af0.h; all labelled there
// MovieKeyDatad80770, ResourceKeyd80770, MovieBindDatad80770: GUESS(low) STANDIN
// MovieKeyDatad80770::Release: CRASHLOGGER_PDB(59818@2026.10.24); GRefCountImpl::Release there
// GFxMovieDefImpld80770::GetKey, GFxMovieDefImpld80770::unk08, GFxMovieDefImpld80770::bindStates, GFxMovieDefImpld80770::bindData, MovieBindDatad80770::unk00, MovieBindDatad80770::dataDef, MovieKeyDatad80770::dataDef, MovieKeyDatad80770::bindStates, g_movieKeyInterface20cdd90, a_dataDef, a_bindStates, a_interface, a_data, a_size: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GFxResource.h"
#include "GRefCountImpl.h"
#include "LoadTaskd3d990.h"
#include "ScaleformHeape43af0_e43af0.h"

#include "../../unmapped/support/ResourceKey_d068f0.h"

#include <cstddef>
#include <cstdint>

extern KeyInterface_d068f0 g_movieKeyInterface20cdd90;  // data at 0x20cdd90

// The two objects that tell one loaded movie from another.
class MovieKeyDatad80770 : public CountedCored3d990
{
public:
    // Takes a reference to each object.
    MovieKeyDatad80770(GFxResource* a_dataDef, GRefCountImpl* a_bindStates)
    {
        if (a_dataDef) {
            a_dataDef->AddRef();
        }
        dataDef = a_dataDef;
        if (a_bindStates) {
            a_bindStates->AddRef();
        }
        bindStates = a_bindStates;
    }
    ~MovieKeyDatad80770() override;  // the table holds 0xd7d450

    // Drops a reference; the same function as GRefCountImpl::Release.
    void Release();  // callee at 0xcf3250

    // noexcept: the function tests the block for null before it makes the object
    static void* operator new(std::size_t a_size) noexcept { return g_scaleformHeap3275ae0->Alloc(a_size, nullptr); }
    static void operator delete(void* a_data);

    GFxResource* dataDef;       // 10
    GRefCountImpl* bindStates;  // 18
};
static_assert(sizeof(MovieKeyDatad80770) == 0x20, "MovieKeyDatad80770 size");

// The key by which the resource library finds a resource; it shares the data.
class ResourceKeyd80770 : public ResourceKey_d068f0
{
public:
    // The accepted Objd06930.h has the same function as Objd06930::Functiond06930.
    ResourceKeyd80770(KeyInterface_d068f0* a_interface, void* a_data);  // callee at 0xd06930
};
static_assert(sizeof(ResourceKeyd80770) == 0x10, "ResourceKeyd80770 size");

// A partial view of what the movie was bound with: only the movie data is known.
struct MovieBindDatad80770
{
    std::uint64_t unk00[3];  // 00
    GFxResource* dataDef;    // 18
};
static_assert(offsetof(MovieBindDatad80770, dataDef) == 0x18, "dataDef offset");

// A loaded movie: its data together with the states it was bound with.
class GFxMovieDefImpld80770
{
public:
    virtual ~GFxMovieDefImpld80770();
    virtual ResourceKeyd80770 GetKey();  // 01

    std::uint64_t unk08[5];         // 08
    GRefCountImpl* bindStates;      // 30
    MovieBindDatad80770* bindData;  // 38
};
static_assert(offsetof(GFxMovieDefImpld80770, bindStates) == 0x30, "bindStates offset");
