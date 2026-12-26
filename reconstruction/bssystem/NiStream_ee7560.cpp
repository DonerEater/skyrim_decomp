// Source exposure: mixed (community headers; sibling source; the pinned image listing; bssystem/NiStream_ee3980.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1814 of this repository by TaylorTurnerIT (commit 858b283ff6, closed unmerged; submitted under CC0-1.0), whose text follows the sibling source named below, and finished here.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) as a permitted sibling pin.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4180 (declared there as RtStream::NiStream_SaveRTTI; NiStream::SaveRTTI is adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:1746 (NiStream::SaveCString)
// Adapted bodies: NiStream::SaveRTTI and NiStream::SaveCString are adapted (through pull request 1814) from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp
// NiStream::SaveCString: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RtStream::NiStream_SaveRTTI: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); NiStream::SaveRTTI is adapted from it (through pull request 1814)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee7560 NiStream::SaveRTTI
// CI hash: 0xee7560 ?SaveRTTI@NiStream@@QEAAXXZ
#include "NiStream_ee7560.h"

// Writes a text as its length, without the closing zero, and then its characters.
inline void NiStream::SaveCString(const char* a_string)
{
    const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    oStr->Write(&length, sizeof(std::uint32_t), sizeof(std::uint32_t));
    if (length > 0) {
        oStr->Write(a_string, length, 1);
    }
}

// Saves the names of the classes in use, then for every object the index of its class name, with the top bit set
// when a reader may skip the object.
void NiStream::SaveRTTI()
{
    NiTStringPointerMap<std::uint16_t> rttiMap(37, false);
    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        const char* name = objects._data[i]->GetStreamableRTTI()->_name;
        std::uint16_t id;
        if (!rttiMap.GetAt(name, id)) {
            const std::uint32_t count = rttiMap._size;
            rttiMap.SetAtString(name, static_cast<std::uint16_t>(count));
        }
    }

    const std::uint16_t numRTTI = static_cast<std::uint16_t>(rttiMap._size);
    const char** rttiNames = static_cast<const char**>(NiMalloc(sizeof(const char*) * numRTTI));
    NiTMapItem<const char*, std::uint16_t>* pos = rttiMap.GetFirstPos();
    while (pos) {
        const char* name;
        std::uint16_t id;
        rttiMap.GetNext(pos, name, id);
        rttiNames[id] = name;
    }

    oStr->Write(&numRTTI, sizeof(std::uint16_t), sizeof(std::uint16_t));
    for (std::uint32_t i = 0; i < numRTTI; ++i) {
        SaveCString(rttiNames[i]);
    }
    NiFree(rttiNames);

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        NiObject* obj = objects._data[i].get();
        std::uint16_t id;
        rttiMap.GetAt(obj->GetStreamableRTTI()->_name, id);
        if (obj->StreamCanSkip()) {
            id |= 0x8000u;
        }
        oStr->Write(&id, sizeof(std::uint16_t), sizeof(std::uint16_t));
    }
}
