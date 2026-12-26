// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1342a60 Function_1342a60
#include "FreeFunction_1342a60.h"

// Reports a failure code for an unnamed object, otherwise sends its formatted name and finishes.
void Function_1342a60(Object_1342a60* a_object)
{
    if (!a_object->GetName_1342a60()) {
        a_object->Fail_1342a60(0x1000000000001ull);
        return;
    }
    Text_1342a60 text;
    Format_1342a60(&text, g_format_1342a60, a_object->GetName_1342a60());
    const wchar_t* argument = text.CStr_1342a60();
    a_object->Send_1342a60(g_message_1342a60, &argument);
    a_object->Finish_1342a60();
}
