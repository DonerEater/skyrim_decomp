// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through ResourceKey_d7ef90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe17ec0 GFxImageHolder::GFxImageHolder
// CI hash: 0xe17ec0 ??0GFxImageHolder@@QEAA@PEAVGFxImageInfo@@AEBUResourceKey@@@Z
// 0xe17fb0 GFxImageHolder::GFxImageHolder
// CI hash: 0xe17fb0 ??0GFxImageHolder@@QEAA@PEAVGFxImageInfo@@_K@Z
// Adapted bodies: none
#include "GFxImageHolder_e17ec0.h"

// Takes the image information and its resource, and copies the key of the resource.
GFxImageHolder::GFxImageHolder(GFxImageInfo* a_info, const ResourceKey& a_key) : unk10(0), unk28(0)
{
    info = a_info;
    resource = a_info ? a_info->GetResource() : nullptr;
    unk40 = false;
    unk48 = 0;
    key = a_key;
    unk50 = 0;
}

// Takes the image information and its resource; the key stays empty.
GFxImageHolder::GFxImageHolder(GFxImageInfo* a_info, std::uint64_t a_unk28) : unk10(0), unk28(a_unk28)
{
    info = a_info;
    resource = a_info ? a_info->GetResource() : nullptr;
    unk40 = false;
    unk48 = 0;
    unk50 = 0;
}
