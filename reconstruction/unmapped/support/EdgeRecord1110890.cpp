// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1110890 EdgeRecord1110890::EdgeRecord1110890
// CI hash: 0x1110890 ??0EdgeRecord1110890@@QEAA@HAEBUEdgeItem1110890@@H@Z
// Adapted bodies: none.
#include "EdgeRecord1110890.h"

// Starts the record with its first item and its first id.
EdgeRecord1110890::EdgeRecord1110890(std::int32_t a_key, const EdgeItem1110890& a_item, std::int32_t a_id) :
    key(a_key)
{
    SetEmpty1110890(items);
    SetEmpty1110890(ids);
    unk28 = 0;
    unk2C = 0;
    unk30 = false;
    unk31 = false;
    unk32 = false;

    AppendObject1110890(items, a_item);
    Append1110890(ids, a_id);
}
