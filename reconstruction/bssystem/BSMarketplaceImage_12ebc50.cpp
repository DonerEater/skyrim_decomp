// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community and sibling declarations through the included BSString_10d710.h; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ebc50 BSPlatform::BSMarketplaceImage::IsSameImage
// CI hash: 0x12ebc50 ?IsSameImage@BSMarketplaceImage@BSPlatform@@UEBA_NPEBVBSBNETImage@2@@Z
// Adapted bodies: none.
#include "BSMarketplaceImage_12ebc50.h"

// Two images are the same when both texts agree, whatever the case of the letters.
bool BSPlatform::BSMarketplaceImage::IsSameImage(const BSBNETImage* a_other) const
{
    const BSMarketplaceImage* const other = dynamic_cast<const BSMarketplaceImage*>(a_other);
    if (other)
    {
        return EqualsNoCase12ebc50(other->firstText, firstText.c_str()) && EqualsNoCase12ebc50(other->secondText, secondText.c_str());
    }
    return false;
}
