// Source exposure: mixed (the pinned image listing; the image's run-time type information; a community declaration; skyrim_shared/actors/ActorValueInfo.h and FreeFunction_445370.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// 0x443660 Function443660
// CI hash: 0x443660 ?Function443660@@YAXPEAVActorValueList@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_443660.h"

// Fills the actor value table once; the flag stops a second run. In each call of Function445550 the first number is the running number of the
// actor value, the kind and the flags are the program's own enumerator and flag values, and the texts are references.
void Function443660(ActorValueList* a_list)
{
    if (g_flag_31e7760 == 0)
    {
        g_flag_31e7760 = 1;
        if (ActorValueInfo* info = Function445550(a_list, 0x0, kText_18c2990, 2, 0x44100, nullptr, 0))
        {
            info->sub_1403E3BD0(4, kText_18c29d0, kText_18c29c0, kText_18c29b0, kText_18c29a0);
        }
        if (ActorValueInfo* info = Function445550(a_list, 0x1, kText_18c29e0, 2, 0x4100, nullptr, 0))
        {
            info->sub_1403E3BD0(5, kText_18c2a18, kText_18c2a08, kText_17ec080, kText_18c29fc, kText_18c29f0);
        }
        Function445550(a_list, 0x2, kText_18c2a24, 2, 0, nullptr, 0);
        if (ActorValueInfo* info = Function445550(a_list, 0x3, kText_18c2a30, 2, 0x44100, nullptr, 0))
        {
            info->sub_1403E3BD0(4, kText_18c2a88, kText_18c2a68, kText_18c2a50, kText_18c2a40);
        }
        if (ActorValueInfo* info = Function445550(a_list, 0x4, kText_18c2a94, 2, 0x4100, nullptr, 0))
        {
            info->sub_1403E3BD0(9, kText_17f85e0, kText_18c2ae8, kText_18c2ae0, kText_18c2ad8, kText_18c2ad4, kText_18c2ac8, kText_18c2ac0, kText_18c2ab0, kText_18c2aa0);
        }
        if (ActorValueInfo* info = Function445550(a_list, 0x5, kText_18c2af0, 2, 0x44100, nullptr, 0))
        {
            info->sub_1403E3BD0(3, kText_18c2b30, kText_18c2b20, kText_18c2b00);
        }
        Function445550(a_list, 0x18, kText_18a7a7c, 0, 0xc0000, nullptr, 0);
        Function445550(a_list, 0x19, kText_18c2b40, 0, 0x1c0020, nullptr, 0);
        Function445550(a_list, 0x1a, kText_18c2b48, 0, 0xc0020, nullptr, 0);
        Function445550(a_list, 0x1b, kText_18c2b50, 0, 0x40800, &Function41db80, 0);
        Function445550(a_list, 0x1c, kText_18c2b60, 0, 0x40800, &Function41db80, 0);
        Function445550(a_list, 0x1d, kText_18c2b70, 0, 0x40800, &Function41db80, 0);
        Function445550(a_list, 0x1e, kText_18c2b80, 0, 0x40800, nullptr, 0);
        Function445550(a_list, 0x1f, kText_18c2b90, 0, 0, &Function6860b0, 0);
        Function445550(a_list, 0x20, kText_18c2ba0, 0, 0x40800, nullptr, 0);
        Function445550(a_list, 0x21, kText_18c2bb0, 0, 0x800, nullptr, 0);
        Function445550(a_list, 0x22, kText_18c2bc0, 0, 0x800, nullptr, 0);
        Function445550(a_list, 0x23, kText_18c2bd0, 0, 0x800, &Function41db50, 0);
        Function445550(a_list, 0x24, kText_18c2be0, 0, 0x800, nullptr, 0);
        Function445550(a_list, 0x25, kText_18c2be8, 0, 0xc0000, nullptr, 0);
        Function445550(a_list, 0x26, kText_18c2bf8, 0, 0x40800, &Function41dc30, 0);
        Function445550(a_list, 0x27, kText_18c2c08, 3, 0x800, &Function6c9f20, 0);
        Function445550(a_list, 0x28, kText_18c2c18, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x29, kText_18c2c28, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x2a, kText_18c2c38, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x2b, kText_18c2c48, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x2c, kText_18c2c58, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x2d, kText_18c2c68, 3, 0x8000, nullptr, 0);
        Function445550(a_list, 0x2e, kText_18c2c78, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x2f, kText_18c2c90, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x30, kText_18c2ca8, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x31, kText_18c2cc0, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x32, kText_18c2cd8, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x33, kText_18c2cf0, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x34, kText_18c2d08, 4, 0x22820, nullptr, 0);
        Function445550(a_list, 0x6, kText_18c2d18, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x7, kText_18c2d28, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x8, kText_18c2d38, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x9, kText_18628a0, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xa, kText_18c2d48, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xb, kText_18c2d58, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xc, kText_18c2d68, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xd, kText_18acab0, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xe, kText_18c2d78, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0xf, kText_1856154, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x10, kText_18a63d8, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x11, kText_18c2d88, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x12, kText_17e3538, 1, 0xc0012, nullptr, 0);
        Function445550(a_list, 0x13, kText_17e3560, 1, 0xc0012, nullptr, 0);
        Function445550(a_list, 0x14, kText_17e3588, 1, 0xc0012, nullptr, 0);
        Function445550(a_list, 0x15, kText_17e35b0, 1, 0xc0012, nullptr, 0);
        Function445550(a_list, 0x16, kText_17e35d8, 1, 0xc0012, nullptr, 0);
        Function445550(a_list, 0x17, kText_18a5f20, 1, 0xc0010, nullptr, 0);
        Function445550(a_list, 0x35, kText_17e00d0, 5, 0x48000, nullptr, 0);
        Function445550(a_list, 0x36, kText_17e0048, 5, 0x48000, nullptr, 0);
        Function445550(a_list, 0x37, kText_18c2d98, 5, 0x8000, nullptr, 0);
        Function445550(a_list, 0x38, kText_18c2da8, 5, 0x8000, nullptr, 0);
        Function445550(a_list, 0x39, kText_18c2db8, 5, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3a, kText_18c2dc8, 5, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3b, kText_18c2dd8, 6, 0xa000, nullptr, 0);
        Function445550(a_list, 0x58, kText_17e00c0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3c, kText_18c2dec, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3d, kText_18c2df4, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3e, kText_18c2e00, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x3f, kText_18c2e10, 6, 0x48000, nullptr, 0);
        Function445550(a_list, 0x43, kText_18c2e20, 6, 0x48000, nullptr, 0);
        Function445550(a_list, 0x40, kText_18c2e30, 6, 0x140000, nullptr, 0);
        Function445550(a_list, 0x52, kText_18c2e40, 6, 0x140000, nullptr, 0);
        Function445550(a_list, 0x41, kText_18c2e50, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x42, kText_18c2e60, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x4e, kText_18c2e70, 6, 0x800, &Function41dc40, 0);
        Function445550(a_list, 0x57, kText_18c2e80, 6, 0x88000, nullptr, 0);
        Function445550(a_list, 0x4f, kText_18c2e90, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x50, kText_18c2ea0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x51, kText_18c2eb0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x53, kText_18c2ec8, 6, 0x48000, nullptr, 0);
        Function445550(a_list, 0x54, kText_18c2ed8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x55, kText_18c2ee8, 6, 0x48000, nullptr, 0);
        Function445550(a_list, 0x84, kText_18c2ef8, 6, 0x48000, nullptr, 0);
        Function445550(a_list, 0x56, kText_18c2f10, 6, 0x10200, nullptr, 0);
        Function445550(a_list, 0x59, kText_18c2f28, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x5a, kText_18c2f40, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x5b, kText_18c2f58, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x5c, kText_18c2f68, 6, 0x10200, nullptr, 0);
        Function445550(a_list, 0x5d, kText_18c2f80, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x5e, kText_18c2f98, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x5f, kText_18c2fb8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x44, kText_18c2fd0, 6, 0, nullptr, 0);
        Function445550(a_list, 0x45, kText_18c2fe0, 6, 0, nullptr, 0);
        Function445550(a_list, 0x46, kText_18c2ff0, 6, 0, nullptr, 0);
        Function445550(a_list, 0x47, kText_18c3000, 6, 0, nullptr, 0);
        Function445550(a_list, 0x48, kText_18c3010, 6, 0, nullptr, 0);
        Function445550(a_list, 0x49, kText_18c3020, 6, 0, nullptr, 0);
        Function445550(a_list, 0x4a, kText_18c3030, 6, 0, nullptr, 0);
        Function445550(a_list, 0x4b, kText_18c3040, 6, 0, nullptr, 0);
        Function445550(a_list, 0x4c, kText_18c3050, 6, 0, nullptr, 0);
        Function445550(a_list, 0x4d, kText_18c3060, 6, 0, nullptr, 0);
        Function445550(a_list, 0x60, kText_18c3070, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x61, kText_18c3080, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x62, kText_18c3090, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x63, kText_18c30a0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x64, kText_18c30b0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x65, kText_18c30c0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x66, kText_18c30d0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x67, kText_18c30e0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x68, kText_18c30f0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x69, kText_18c3100, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6a, kText_18c3110, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6b, kText_18c3120, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6c, kText_18c3130, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6d, kText_18c3140, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6e, kText_18c3150, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x6f, kText_18c3160, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x70, kText_18c3170, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x71, kText_18c3180, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x72, kText_18c3190, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x73, kText_18c31a8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x74, kText_18c31c0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x75, kText_18c31d8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x76, kText_18c31f0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x77, kText_18c3208, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x78, kText_18c3220, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x79, kText_18c3238, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7a, kText_18c3250, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7b, kText_18c3268, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7c, kText_18c3280, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7d, kText_18c3298, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7e, kText_18c32b0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x7f, kText_18c32c8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x80, kText_18c32e0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x81, kText_18c32f8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x82, kText_18c3310, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x83, kText_18c3328, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x85, kText_18c3340, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x86, kText_18c3350, 6, 0x248000, nullptr, 0);
        Function445550(a_list, 0x99, kText_18c3368, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x87, kText_18c3378, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x88, kText_18c3390, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x89, kText_18c33a8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8a, kText_18c33c0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8b, kText_18c33d0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8c, kText_18c33e8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8d, kText_18c3400, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8e, kText_18c3418, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x8f, kText_18c3430, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x90, kText_18c3448, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x91, kText_18c3458, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x92, kText_18c3468, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x93, kText_18c3480, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x94, kText_18c3498, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x95, kText_18c34b0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x96, kText_18c34c8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x97, kText_18c34e0, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x98, kText_18c34f8, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0x9a, kText_18c3510, 6, 0x50000, nullptr, 0);
        Function445550(a_list, 0x9b, kText_18c3528, 6, 0x60000, nullptr, 0);
        Function445550(a_list, 0x9c, kText_18c3538, 6, 0x60000, nullptr, 0);
        Function445550(a_list, 0x9d, kText_18c3548, 6, 0x60000, nullptr, 0);
        Function445550(a_list, 0x9e, kText_18c3558, 1, 0x8000, nullptr, 0);
        Function445550(a_list, 0x9f, kText_18c3568, 1, 0x8000, nullptr, 0);
        Function445550(a_list, 0xa0, kText_18c3578, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0xa1, kText_18c3588, 6, 0x8000, nullptr, 0);
        Function445550(a_list, 0xa2, kText_18c3590, 6, 0x2000, nullptr, 0);
        Function445550(a_list, 0xa3, kText_18c35a0, 6, 0x8000, nullptr, 0);
    }
}
