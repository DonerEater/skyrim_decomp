// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:596
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:945
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp:177
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e05e0 ShaderReferenceEffect::CheckTextures
// Adapted bodies: ShaderReferenceEffect::CheckTextures follows f4blk_140c80000_1_o2.cpp:596, with the step for one request from :945; the step that replaces the emitters and the setter SetFlag are from the listing; TextureHandle::IsLoaded follows f4blk_140c80000_1_o2.cpp:894; ShaderReferenceEffect::Flag follows f4blk_140c80000_0_f2.cpp:177
#include "ShaderReferenceEffect_5e05e0.h"

// Waits for the requested textures and then starts the effect on its attach root. Returns whether the effect has started.
bool ShaderReferenceEffect::CheckTextures()
{
    if (Flag(kTexturesLoaded)) {
        if (GetAttachRoot()) {
            if (Flag(kReplaceEmitters)) {
                for (std::uint32_t i = 0; i < particleShaders.size(); ++i) {
                    if (particleShaders[i].particleEmitter) {
                        effectData->Function26c030(particleShaders[i].particleEmitter.get());
                        // the old emitter goes before the new one is made
                        particleShaders[i].particleEmitter = nullptr;
                        particleShaders[i].particleEmitter = Function5e1440(particleShaders[i].particleShaderProp.get());
                    }
                }
                SetFlag(kReplaceEmitters, false);
            } else if (!Flag(kStarted)) {
                StartParticleShaders();
                ClearTextureRequests();
                SetFlag(kStarted, true);
            }
        }
    } else if (textureRequests.size() != 0) {
        // Without a request there is nothing to wait for, but the textures do not count as loaded either.
        std::uint32_t loaded = 0;
        for (std::uint32_t i = 0; i < textureRequests.size(); ++i) {
            if (textureRequests[i].handle.IsLoaded()) {
                if (!*textureRequests[i].texture) {
                    GetTextureFromHandle(*textureRequests[i].texture, textureRequests[i].handle);
                }
                ++loaded;
            }
        }
        if (loaded == textureRequests.size()) {
            SetFlag(kTexturesLoaded, true);
        }
    }
    return Flag(kStarted);
}
