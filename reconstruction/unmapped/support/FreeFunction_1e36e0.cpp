// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1e36e0 Function1e36e0
// Adapted bodies: none
#include "FreeFunction_1e36e0.h"

// Dispatches form cleanup by formType1A: clears text directly for selected types, or runs Handler_1e36e0 otherwise.
void Function1e36e0(Form_1e36e0* form)
{
    switch (static_cast<std::uint32_t>(form->formType1A))
    {
    case 0x3Cu:
        ProcessSub20_1e36e0(&form->sub20);
        // fall through
    case 0x13u:
    case 0x3Du:
    case 0x3Eu:
    case 0x3Fu:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
    case 0x44u:
    case 0x45u:
    case 0x46u:
    case 0x48u:
    case 0x49u:
    case 0x4Fu:
        form->vtable00->ClearText(form, "");
        break;
    default:
    {
        Handler_1e36e0 handler;
        handler.Attach(form);
        handler.Execute();
        break;
    }
    }
}
