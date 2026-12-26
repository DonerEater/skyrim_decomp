// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x490310 Function490310
// Adapted bodies: none
#include "FreeFunction_490310.h"

// Ensures the context handler is ready, creates and initializes obj30 if needed, and applies or falls back on a_arg.
void Function490310(Actor_490310* a_self, Arg_490310* a_arg)
{
    Node_490310* const node = a_arg->holder00->node00;
    if (node->fieldF8 == nullptr) {
        return;
    }

    Ctx_490310* const ctx = a_arg->ctx08;
    Handler_490310* handler = ctx->handler20;
    if (handler == nullptr || !handler->IsReady()) {
        a_self->OnUnready(a_arg);
        handler = ctx->handler20;
    }

    if (handler != nullptr && handler->IsReady()) {
        if (!handler->CheckNode(node)) {
            if (ctx->obj30 == nullptr) {
                Obj_490310* obj = nullptr;
                Factory_490310* const factory = LookupFactory_490310(GetMgr_490310(), &g_key_490310);
                if (factory != nullptr) {
                    obj = factory->Create();
                }
                ctx->obj30 = obj;
                InitObj_490310(obj, handler);
            }
            if (ctx->obj30 != nullptr) {
                ApplyObj_490310(ctx->obj30, a_arg, 0);
            }
        }
    } else {
        Fallback_490310(a_arg);
    }
}
