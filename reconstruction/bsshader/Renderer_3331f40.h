// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::Renderer: from the merged unmapped/support/FreeFunction_1010920.h, labelled there
// BSGraphics::Renderer_Lock, BSGraphics::Renderer_Unlock: CRASHLOGGER_PDB(59818@2026.10.24); written as free functions, like GetScaleformRendererParameters in that header; the merged bsshader/Renderer_1009cf0.h and Renderer_1009d10.h have them as members of a class of their own, under address names
// g_renderer3331f40, a_renderer: GUESS(low)
#pragma once

#include "../unmapped/support/FreeFunction_1010920.h"

void Renderer_Lock(BSGraphics::Renderer* a_renderer);    // enters the renderer's lock; callee at 0x1009cf0
void Renderer_Unlock(BSGraphics::Renderer* a_renderer);  // leaves the renderer's lock; callee at 0x1009d10

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40
