// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142110ad0.cpp:248
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x116fda0 BSScaleformManager::LoadMovie
// Adapted bodies: BSScaleformManager::LoadMovie from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142110ad0.cpp:248 (CC0-1.0)
#include "BSScaleformManager_116fda0.h"

// The allocation context of the movies.
constexpr std::uint32_t kScaleformContext = 0x48;

// Loads a menu's movie from its file and prepares it for the screen. Returns whether there is a movie.
bool BSScaleformManager::LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha)
{
    const AutoMemContext context(kScaleformContext);
    bool                 result = false;
    GPtr<GFxMovieDef>    movieDef;
    GPtr<GFxMovieView>   view;
    FixedString260       path;
    if (GetMovieFilename(a_fileName, path)) {
        if (LoadMovieDef(movieDef, path.c_str())) {
            view = movieDef->CreateInstance(MemoryParams(), true);
            if (view) {
                result = true;
                view->SetViewScaleMode(a_mode);

                GFxValue value;
                if (view->GetVariable(&value, g_string1a9ac50)) {
                    view->SetBackgroundAlpha(ClampAlpha(static_cast<float>(value.number)));
                } else {
                    view->SetBackgroundAlpha(a_backGroundAlpha);
                }

                InitMovieViewport(*view.object);
                Function116f2a0(a_menu, view.object);
                view->Advance(0.0f);
                if (view->IsAvailable(g_string1a9ac60)) {
                    view->Functiond00200(g_string1a9ac60, 0);
                }
                Function116ef00(a_menu, view.object);
            }
        }
    }
    a_viewOut = view;
    return result;
}
