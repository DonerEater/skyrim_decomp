// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5741b0 ContentMenu::Function5741b0
// CI hash: 0x5741b0 ?Function5741b0@ContentMenu@@QEAAX_NPEBDAEBVGFxValue@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison of the load state with a number has no unordered-result check, which matches only under the fast floating-point recipe.
// images, image, imageCount, allLoaded, index, member: GUESS(low)
#include "ContentMenu_5741b0.h"

#include <cstring>

// Marks every image of a_content that uses the named texture as loaded or not, and tells the script object of the
// menu about the changed content once no image of it is left in another load state.
void ContentMenu::Function5741b0(bool a_loaded, const char* a_textureName, const GFxValue& a_content)
{
    GFxValue images;
    GFxValue image;
    bool allLoaded = true;

    a_content.GetMember(g_string18eef18, &images);
    if (!images.IsObject()) {
        a_content.GetMember(g_string18eef28, &images);
    }

    const std::uint32_t imageCount = images.GetArraySize();
    for (std::uint32_t index = 0; index < imageCount; ++index) {
        GFxValue member;
        images.GetElement(index, &image);
        image.GetMember(g_string18eeed8, &member);
        if (_stricmp(member.GetString(), a_textureName) == 0) {
            image.SetMember(g_string18eeef0, GFxValue(static_cast<double>(a_loaded ? kLoaded : kLoading)));
        }
        if (image.GetMember(g_string18eeef0, &member) && member._value.number != kLoaded) {
            allLoaded = false;
        }
    }

    if (allLoaded) {
        unk50.Invoke(g_string18eef00, nullptr, &a_content, 1);
    }
}
