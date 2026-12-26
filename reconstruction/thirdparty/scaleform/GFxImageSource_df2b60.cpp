// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdf2b60 GFxImageSource::CreateImage
// 0xdf5b40 GFxImageRecord::GetDescription
// CI hash: 0xdf2b60 ?CreateImage@GFxImageSource@@SAPEAVGImageInfo@@PEBVGFxStateBag@@AEBU1@@Z
// CI hash: 0xdf5b40 ?GetDescription@GFxImageRecord@@QEBAXPEAUGFxImageDescription@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxImageSource_df2b60.h"

// Makes an image the way the application wants, or else a plain one.
GImageInfo* GFxImageSource::CreateImage(const GFxStateBag* a_states, const GFxImageSource& a_info)
{
    GPtr<GFxImageCreator> creator = GPtr<GFxImageCreator>::Adopt(static_cast<GFxImageCreator*>(a_states->GetStateAddRef(GFxState::StateType::kImageCreator)));
    if (creator) {
        return creator->CreateImage(a_info);
    }
    return new GImageInfo(a_info.type == kImage ? a_info.image : nullptr, a_info.type == kFileSize ? a_info.fileSize->width : 0,
        a_info.type == kFileSize ? a_info.fileSize->height : 0, false);
}

// Fills in what applications may know; the size is in pixels.
void GFxImageRecord::GetDescription(GFxImageDescription* a_result) const
{
    a_result->id = id;
    a_result->unk04 = unk20;
    a_result->unk10 = unk18;
    a_result->unk14 = unk1C;
    a_result->width = static_cast<std::int32_t>((bounds.right - bounds.left) / kTwipsPerPixel + 0.5f);
    a_result->height = static_cast<std::int32_t>((bounds.bottom - bounds.top) / kTwipsPerPixel + 0.5f);
    const GFxExportedImage* image = GetExported();
    if (image) {
        a_result->format = image->format;
        a_result->unk20 = image->unk1C;
    } else {
        a_result->format = 0;
        a_result->unk20 = 0;
    }
}
