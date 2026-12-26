// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included OptionalValue_132f420.h, which states its own sources).
// Code origin: the shape of both functions follows Function143fc80 in unmapped/support/FreeFunction_143fc80.cpp of pull request 4687 at bab1302e4c (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143f230 PathRequest143f230::MakePath
// CI hash: 0x143f230 ?MakePath@PathRequest143f230@@QEAA?AVQueryUrl1424430@@AEBUInput143f230@@@Z
// 0x1443cb0 PathRequest1443cb0::MakePath
// CI hash: 0x1443cb0 ?MakePath@PathRequest1443cb0@@QEAA?AVQueryUrl1424430@@UInput1443cb0@@@Z
// Adapted bodies: both MakePath functions follow Function143fc80 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "PathRequest143f230.h"

// Adds the text unk10, or else the number unk00, and then the number unk78. Parts that are missing are left out.
QueryUrl1424430 PathRequest143f230::MakePath(const Input143f230& a_input)
{
    QueryUrl1424430 path(g_path1b17a38);
    if (a_input.unk10.engaged) {
        path.AddParameter(g_name1b179c0, a_input.unk10.value.Get());
    } else if (a_input.unk00.engaged) {
        path.AddParameter(g_name1b179b0, NumberText139deb0().SetFormatted(g_format1af4438, a_input.unk00.value).Get());
    }
    if (a_input.unk78.engaged) {
        path.AddParameter(g_name1b17b80, NumberText139deb0().SetFormatted(g_format1b58508, a_input.unk78.value).Get());
    }
    return path;
}

// Adds unk78, unk88, unk00, unk10 and the flag unkF0, in this order. Parts that are missing are left out.
QueryUrl1424430 PathRequest1443cb0::MakePath(Input1443cb0 a_input)
{
    QueryUrl1424430 path(g_path1b187a0);
    if (a_input.unk78.engaged) {
        path.AddParameter(g_name1afa860, NumberText139deb0().SetFormatted(g_format1af4438, a_input.unk78.value).Get());
    }
    if (a_input.unk88.engaged) {
        path.AddParameter(g_name1afa870, a_input.unk88.value.Get());
    }
    if (a_input.unk00.engaged) {
        path.AddParameter(g_name1b0fb60, NumberText139deb0().SetFormatted(g_format1af4438, a_input.unk00.value).Get());
    }
    if (a_input.unk10.engaged) {
        path.AddParameter(g_name1afa898, a_input.unk10.value.Get());
    }
    if (a_input.unkF0.engaged) {
        path.AddParameter(g_name1b18738, a_input.unkF0.value ? g_string1836cb8 : g_string1836cb0);
    }
    return path;
}
