// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through ResourceKey_d7ef90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxImageResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxImageInfo, GetResource, GFxImageHolder, unk10, info, resource, unk28, key, unk40, unk48, unk50, a_info, a_key, a_unk28: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "ResourceKey_d7ef90.h"

class GFxImageResource;
class GFxImageInfo : public GRefCountImpl
{
public:
    virtual GFxImageResource* GetResource();  // 01
};
class GFxImageResource : public GRefCountNTSImpl
{
};
class GFxImageHolder : public GRefCountNTSImpl
{
public:
    GFxImageHolder(GFxImageInfo* a_info, const ResourceKey& a_key);
    GFxImageHolder(GFxImageInfo* a_info, std::uint64_t a_unk28);  // compared: 0xe17fb0
    ~GFxImageHolder() override;

    std::uint64_t          unk10;     // 10
    GPtr<GFxImageInfo>     info;      // 18
    GPtr<GFxImageResource> resource;  // 20
    std::uint64_t          unk28;     // 28
    ResourceKey           key;        // 30
    bool                   unk40;     // 40
    std::uint64_t          unk48;     // 48
    std::uint32_t          unk50;     // 50
};
