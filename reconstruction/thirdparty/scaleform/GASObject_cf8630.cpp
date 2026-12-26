// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf8630 GASObject_cf8630::SetProto
// Adapted bodies: none.
#include "GASObject_cf8630.h"

// Replaces the prototype reference. When none is held, the prototype member is registered
// first, with fixed property flags.
void GASObject_cf8630::SetProto(GASStringContext_cf8630* a_context, GCObject_cf8630* a_proto)
{
    if (!proto) {
        StoreMember(a_context, a_context->globalContext->protoName, GASValue_cf8630(kProtoValueType),
                     GASPropFlags_cf8630(kProtoPropFlags));
    }
    if (a_proto) {
        a_proto->AddRef();
    }
    if (proto) {
        proto->Release();
    }
    proto = a_proto;
}
