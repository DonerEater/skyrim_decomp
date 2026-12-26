// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x572cc0 GFxValue572cc0::SetDefinition
// CI hash: 0x572cc0 ?SetDefinition@GFxValue572cc0@@QEAAXPEBVDownloadItem572cc0@@PEAVGFxValue@@@Z
// Adapted bodies: none
#include "GFxValue_572cc0.h"

// Gives a_result a member with the definition of the item as a text. An item without a definition gives an empty text.
void GFxValue572cc0::SetDefinition(const DownloadItem572cc0* a_item, GFxValue* a_result)
{
    a_result->SetMember(g_definitionName18eee28, GFxValue(a_item->GetDefinition()));
}
