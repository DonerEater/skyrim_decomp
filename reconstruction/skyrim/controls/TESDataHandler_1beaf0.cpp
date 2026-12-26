// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1beaf0 TESDataHandler::DuplicateCheckedFiles
// CI hash: 0x1beaf0 ?DuplicateCheckedFiles@TESDataHandler@@QEAAXXZ
// Adapted bodies: none
#include "TESDataHandler_1beaf0.h"

namespace
{
const std::uint32_t kFileContext = 0x64;
const std::uint32_t kFileCacheSize = 0x4000;
}

// Opens a second copy of every checked file, for reading beside the first.
void TESDataHandler::DuplicateCheckedFiles()
{
    AutoMemContext context(kFileContext);
    for (BSSimpleList<TESFile*>* node = &files; node && !node->IsEmpty(); node = node->m_pkNext) {
        TESFile* const file = node->m_item;
        if (file->IsChecked()) {
            file->Duplicate(kFileCacheSize);
        }
    }
}
