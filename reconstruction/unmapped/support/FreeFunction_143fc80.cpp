// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: written from the pinned image listing; the shape of both functions follows MakeQueryPath13540a0 in unmapped/support/QueryRequest13540a0.h of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143fc80 Function143fc80
// CI hash: 0x143fc80 ?Function143fc80@@YA?AVQueryUrl143fc80@@AEBUInput143fc80@@@Z
// 0x1440bf0 Function1440bf0
// CI hash: 0x1440bf0 ?Function1440bf0@@YA?AVQueryUrl143fc80@@AEBUInput1440bf0@@@Z
// Adapted bodies: Function143fc80 and Function1440bf0 follow MakeQueryPath13540a0 of pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "FreeFunction_143fc80.h"

// Returns the address of a request with up to four parameters: unk00 as a number, or else unk08, then unkD0, unk68 and unkC8.
// An empty text and a zero in unkC8 are left out.
QueryUrl143fc80 Function143fc80(const Input143fc80& a_input)
{
    QueryUrl143fc80 path(g_path1b17be8);
    if (a_input.unk00 != 0) {
        NumberText139deb0 number;
        path.AddParameter(g_name1afa860, number.SetFormatted(g_format1b58908, a_input.unk00).Data());
    } else if (HasText143fc80(a_input.unk08.Get())) {
        path.AddParameter(g_name1afa870, a_input.unk08.Get());
    }
    if (HasText143fc80(a_input.unkD0.Get())) {
        path.AddParameter(g_name1afa898, a_input.unkD0.Get());
    }
    if (HasText143fc80(a_input.unk68.Get())) {
        path.AddParameter(g_name1b010f0, a_input.unk68.Get());
    }
    if (a_input.unkC8 != 0) {
        path.AddParameter(g_name1b01c68, TimeText1355310(g_format1b17ee8, a_input.unkC8).text);
    }
    return path;
}

// Returns the address of a request with up to three parameters: unk00 as a number, or else unk08, then unk68 and unkC8.
// An empty text and a zero in unkC8 are left out.
QueryUrl143fc80 Function1440bf0(const Input1440bf0& a_input)
{
    QueryUrl143fc80 path(g_path1b17ef0);
    if (a_input.unk00 != 0) {
        NumberText139deb0 number;
        path.AddParameter(g_name1afa860, number.SetFormatted(g_format1b58908, a_input.unk00).Data());
    } else if (HasText143fc80(a_input.unk08.Get())) {
        path.AddParameter(g_name1afa870, a_input.unk08.Get());
    }
    if (HasText143fc80(a_input.unk68.Get())) {
        path.AddParameter(g_name1b010f0, a_input.unk68.Get());
    }
    if (a_input.unkC8 != 0) {
        path.AddParameter(g_name1b01c68, TimeText1355310(g_format1b17ee8, a_input.unkC8).text);
    }
    return path;
}
