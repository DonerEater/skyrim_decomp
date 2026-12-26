// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_d_f4.cpp:77 resembles BSScaleformRenderer::BSScaleformRenderer (read after drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117bc50 BSScaleformRenderer::BSScaleformRenderer
// Adapted bodies: none
#include "BSScaleformRenderer_117bc50.h"

// Creates the Scaleform renderer on the game's graphics device, wraps it in a render configuration and hands that
// configuration to the loader.
BSScaleformRenderer::BSScaleformRenderer(GFxStateBag* a_loader)
{
    GPtr<Renderer1189a50> renderer(CreateRenderer1189a50());

    ScaleformRendererParameters parameters;
    GetScaleformRendererParameters(&g_renderer3331f40, &parameters);
    renderer->Slot35(parameters.slot0, parameters.slot8, 0);

    config.Adopt(new GFxRenderConfig(renderer.get(), GFxRenderConfig::kEdgeAA | GFxRenderConfig::kStrokeNormal));
    a_loader->SetState(GFxState::StateType::kRenderConfig, config.get());
}
