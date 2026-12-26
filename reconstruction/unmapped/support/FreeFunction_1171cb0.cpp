// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1171cb0 Function1171cb0
#include "FreeFunction_1171cb0.h"

// Lazily creates a_owner->textField18 under memory context 0x46, attaches it, and applies default style settings.
void Function1171cb0(Owner_1171cb0* a_owner, void* a_param)
{
    ScopedCtx_147420 context(0x46);
    if (!a_owner->textField18) {
        TextField_1171cb0* const created = new TextField_1171cb0(a_param, nullptr);
        if (a_owner->textField18) {
            a_owner->textField18->Release();
        }
        a_owner->textField18 = created;
        a_owner->textField18->SetRenderConfig(a_owner->holder10->ptr00);

        Style_1171cb0 style;
        style.fontName18 = g_fontName_1a9acb0;
        style.fontSize10 = g_fontSize_20d2ff8;
        style.unk0C = 0;
        style.unk04 = 0;
        style.flag21 = 0;
        style.color00 |= 0xFFFFFFu;
        a_owner->textField18->ApplyStyle(&style);
    }
}
