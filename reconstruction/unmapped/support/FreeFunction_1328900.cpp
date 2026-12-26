// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1328900 Function1328900
// CI hash: 0x1328900 ?Function1328900@@YAXAEBURequestInfo_1328900@@AEAUPropertyMap_1328900@@@Z
// Adapted bodies: none.
#include "FreeFunction_1328900.h"

// Populates a_out with standard metadata key/value entries from a_info and active runtime managers.
void Function1328900(const RequestInfo_1328900& a_info, PropertyMap_1328900& a_out)
{
    a_out.Add(g_key0_1328900, GetVal0_1328900());
    a_out.Add(g_key1_1328900, GetMgrA_1328900()->GetVal1());
    a_out.Add(g_key2_1328900, Format_1328900(a_info.unk08));

    if (!IsEmpty_1328900(a_info.unk00)) {
        a_out.Add(g_key3_1328900, a_info.unk00);
    }

    const std::uint32_t id = a_info.unk18 ? a_info.unk18 : GetMgrA_1328900()->GetId();
    a_out.Add(g_key4_1328900, ToString_1328900(id));

    MgrB_1328900* mgrB = a_info.unk20 ? a_info.unk20 : GetMgrB_1328900();
    a_out.Add(g_key5_1328900, mgrB->GetVal2());

    a_out.Add(g_key6_1328900, GetInt_1328900());
    a_out.Add(g_key7_1328900, GetCtx_1328900()->unk1A70->GetSessionId());
    a_out.Add(g_key8_1328900, Format_1328900(a_info.unk10));
}
