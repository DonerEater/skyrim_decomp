// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilations).
// Code origin: adapted from the sibling bodies cited below; the background states and the check of the skin partitions are read from the pinned image.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee6190 NiStream::LoadStream
// CI hash: 0xee6190 ?LoadStream@NiStream@@UEAA_NXZ
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3433 CC0-1.0 (NiStream::LoadStream); momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_a_o2_mbsscraparray.cpp:236 CC0-1.0 (NiStream::LoadStream)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3433 (adapted: NiStream::LoadStream; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_a_o2_mbsscraparray.cpp:236 (adapted: NiStream::LoadStream; CC0-1.0)
#include "NiStream_ee6190.h"

// Lets go of what was only needed for the loading.
inline void NiStream::FreeLoadData()
{
    EnterCriticalSection(&ms_kCleanupCriticalSection);
    objects.RemoveAll();
    linkIndex = 0;
    linkBlockIndex = 0;
    LeaveCriticalSection(&ms_kCleanupCriticalSection);
}

// Loads everything from the open file.
bool NiStream::LoadStream()
{
    // NOTE: original leaves both thread variables pointing at these arrays after the function returns.
    BSScrapArray<std::uint32_t> linkIds(64);
    BSScrapArray<std::uint32_t> linkIdList(64);
    gLinkIds_tls_0x9c0 = &linkIds;
    gLinkIdList_tls_0x9b8 = &linkIdList;

    if (!LoadHeader()) {
        return false;
    }
    link = 0;
    postLink = 0;
    load = 0;
    RemoveAllObjects();
    if (!LoadRTTI()) {
        return false;
    }
    if (!LoadObjectSizeTable()) {
        return false;
    }
    if (!LoadFixedStringTable()) {
        return false;
    }
    LoadObjectGroups();

    const std::uint32_t objectCount = objects._capacity;
    for (; load < objectCount; ++load) {
        if (unk2D8 == kCancelled) {
            FreeLoadData();
            return false;
        }
        PauseIfAsked();
        NiObject* const object = objects._data[load];
        if (object) {
            object->LoadBinary(*this);
            if (object->IsKindOf(NiSkinPartition::ms_RTTI)) {
                NiSkinPartition* const skin = static_cast<NiSkinPartition*>(object);
                bool hasStrips = false;
                for (std::uint32_t i = 0; i < skin->m_uiPartitions; ++i) {
                    hasStrips |= skin->m_pkPartitions[i].GetStripIndexCount() != 0;
                }
                if (hasStrips) {
                    lastError = kNotLoaded;
                    strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_badPartition1a47498);
                    FreeLoadData();
                    return false;
                }
            }
        }
        else {
            iStr->tell();  // NOTE: original asks for the position and does not use it
            iStr->seek(objectSizes.GetAt(load));
        }
    }

    LoadTopLevelObjects();

    for (; link < objectCount; ++link) {
        PauseIfAsked();
        NiObject* const object = objects._data[link];
        if (object) {
            object->LinkObject(*this);
        }
    }
    for (; postLink < objectCount; ++postLink) {
        PauseIfAsked();
        NiObject* const object = objects._data[postLink];
        if (object) {
            object->PostLinkObject(*this);
        }
    }

    if (unk2D8 == kCancelled) {
        FreeLoadData();
        return false;
    }
    PauseIfAsked();

    if (g_postProcessFunctions->_size > 0) {
        for (std::uint32_t i = 0; i < topObjects._freeIdx; ++i) {
            NiObject* const object = topObjects._data[i];
            if (object) {
                for (std::uint32_t j = 0; j < g_postProcessFunctions->_freeIdx; ++j) {
                    const NiStreamPostProcessFn function = g_postProcessFunctions->_data[j];
                    if (function) {
                        function(*this, object);
                    }
                }
            }
        }
    }

    if (unk2D8 == kCancelled) {
        FreeLoadData();
        return false;
    }

    FreeLoadData();
    return true;
}
