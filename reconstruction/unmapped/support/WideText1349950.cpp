// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: reconstruction from the pinned image listing; the start and the end of the buffer follow HeapBlock_126e430 in WideText12fd9f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1349950 WideText1349950::DescribeClient
// CI hash: 0x1349950 ??$DescribeClient@V?$ResultText1349950@$0PMP@UParts12ddef0@@@@@WideText1349950@@SA?AV?$ResultText1349950@$0PMP@UParts12ddef0@@@@XZ
// 0x141c5b0 WideText1349950::DescribeClient
// CI hash: 0x141c5b0 ??$DescribeClient@V?$ResultText1349950@$0JF@UParts141de40@@@@@WideText1349950@@SA?AV?$ResultText1349950@$0JF@UParts141de40@@@@XZ
// Adapted bodies: ~WideText1349950 follows HeapBlock_126e430::~HeapBlock_126e430 (unmapped/support/WideText12fd9f0.h, this project, CC0-1.0).
#include "WideText1349950.h"

// The append methods of the two results, at 0x12ddef0 and 0x141de40.
extern template void InlineWideText12ddcc0<0xfcf, Parts12ddef0>::Append(const wchar_t*, std::size_t);
extern template void InlineWideText12ddcc0<0x95, Parts141de40>::Append(const wchar_t*, std::size_t);

// guess: describes the running program: two texts of the client object, two texts of the library, a name for a kind and one wide text.
// A second kind follows the first, behind another separator, unless it is zero.
template <class Result>
Result WideText1349950::DescribeClient()
{
    Result result;
    WideText1349950 buffer;

    result.AppendNarrow(buffer, Client12fc810::Get()->Text12fc9e0());
    result.AppendSeparator(g_separator1af2164);
    result.AppendNarrow(buffer, Client12fc810::Get()->Text12fc9f0());
    result.AppendSeparator(g_separator1af2164);
    result.AppendNarrow(buffer, Text1290e90());
    result.AppendSeparator(g_separator1af2164);
    result.AppendNarrow(buffer, Text1290ea0());
    result.AppendSeparator(g_separator1af2164);
    result.AppendNarrow(buffer, KindName1382270(Client12fc810::Get()->Kind12fc9a0()));

    const int kind = Client12fc810::Get()->Kind12fc960();
    if (kind != 0) {
        result.AppendSeparator(g_separator1af2168);
        result.AppendNarrow(buffer, Function12f75d0(kind));
    }

    result.AppendSeparator(g_separator1af2164);
    AppendText(&result, Text1290ff0());
    return result;
}

// One copy for each result text.
template ResultText12ddef0 WideText1349950::DescribeClient();
template ResultText141de40 WideText1349950::DescribeClient();
