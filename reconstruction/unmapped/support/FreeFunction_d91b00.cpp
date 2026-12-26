// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd91b00 Functiond91b00
// Adapted bodies: none.
#include "FreeFunction_d91b00.h"

// Allocates and reads a Scaleform edit-text character definition, registers it when enabled, and releases the local ref.
void Functiond91b00(LoadProcess_d91b00* process, const TagInfo_d91b00* tagInfo)
{
    const std::uint16_t id = ReadU16_d91b00(process);
    EditTextDef_d91b00* def = new (process->loadData38->heap38) EditTextDef_d91b00;
    LogTag_d91b00(&process->logger20, g_logFmt_d91b00, id);
    ReadEditText_d91b00(def, process, tagInfo->tagType);
    if (process->skipAdd390 == 0) {
        const std::uint32_t resourceId = id;
        AddResource_d91b00(process->loadData38, &resourceId, def);
    }
    if (def != nullptr) {
        ReleaseResource_d91b00(def);
    }
}
