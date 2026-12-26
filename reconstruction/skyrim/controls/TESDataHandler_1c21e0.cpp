// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources; through TESDataHandler_1beaf0.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c21e0 TESDataHandler::AllocateBufferforMasters
// CI hash: 0x1c21e0 ?AllocateBufferforMasters@TESDataHandler@@QEAAXI@Z
// Adapted bodies: none
#include "TESDataHandler_1c21e0.h"

namespace
{
const std::uint32_t kFileContext = 0x64;
}

// Sets the read buffer size of every master file. The size asked for is passed on, but 0x1cfed0 sets a fixed one.
void TESDataHandler::AllocateBufferforMasters(std::uint32_t a_size)
{
    AutoMemContext context(kFileContext);
    for (BSSimpleList<TESFile*>* node = &files; node && node->m_item; node = node->m_pkNext) {
        TESFile* const file = node->m_item;
        if (file->IsESM()) {
            file->SetBufferSize(a_size);
        }
    }
}
