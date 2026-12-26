// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h, GuardedLogEmitters3.h and GuardedLogEmitters4.h).
// Code origin: written from the pinned image listing; Append and the helper structs follow the merged unmapped/buffers/InlineWideText12ddcc0.h and InlineWideText12ddcc0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13dde60 InlineWideText13dde60::Append
// CI hash: 0x13dde60 ?Append@?$InlineWideText13dde60@$0LLH@UParts13dde60@@@@QEAAXPEB_W_K@Z
// 0x141de40 InlineWideText13dde60::Append
// CI hash: 0x141de40 ?Append@?$InlineWideText13dde60@$0JF@UParts141de40@@@@QEAAXPEB_W_K@Z
// 0x14640a0 InlineWideText13dde60::Append
// CI hash: 0x14640a0 ?Append@?$InlineWideText13dde60@$0DL@UParts14640a0@@@@QEAAXPEB_W_K@Z
// Adapted bodies: Append from the merged unmapped/buffers/InlineWideText12ddcc0.h, without its warning when the text moves to the heap; the CheckRoom helpers from InlineWideText12ddcc0.cpp (this project, CC0-1.0).
#include "InlineWideText13dde60.h"

// One copy for each text type: appends the given characters, in place or in a heap block.
template void InlineWideText13dde60<0xbb7, Parts13dde60>::Append(const wchar_t*, std::size_t);
template void InlineWideText13dde60<0x95, Parts141de40>::Append(const wchar_t*, std::size_t);
template void InlineWideText13dde60<0x3b, Parts14640a0>::Append(const wchar_t*, std::size_t);
