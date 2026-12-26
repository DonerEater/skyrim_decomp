// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x907130 BookMenu::PreDisplay
// Adapted bodies: none
#include "BookMenu_907130.h"

// Draws each open page of the book into its own render target: the page background first, then the page text over it.
void BookMenu::PreDisplay()
{
    constexpr std::uint32_t kTargetMode = 3;

    if (book && pageTexture) {
        for (std::uint32_t i = 0; i < numRenderTargets; ++i) {
            g_imageSpaceManager33d40a0->Function14ee590(ImageSpaceManager::ISCopy, pageTexture, kBOOK_TEXT_0 + i, nullptr);

            GFxValue page;
            page.type = GFxValue::kNumber;
            page.number = i;
            book->InvokeNoReturn(g_setPageMethod196ff60, &page, 1);

            g_rtManager3335600.SetRenderTarget(0, kBOOK_TEXT_0 + i, kTargetMode, true);
            g_rtManager3335600.SetDepthStencilRenderTarget(kBOOK_TEXT, 0, i, false);
            g_renderer3331f40.UpdateRenderTargetsAndStates(0);
            book->Display();
        }
    }
}
