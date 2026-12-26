// Source exposure: mixed (the listing of the pinned image; declarations of bscore/Unlock118990.h, labelled there)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x14eb6a0 Function14eb6a0
// CI hash: 0x14eb6a0 ?Function14eb6a0@@YAPEBDH@Z
// Unlock118990, Function118990: from bscore/Unlock118990.h, labelled there
// kFirstOfRange154b270, kEndOfRange154b270, kFirstOfRange1558590, kEndOfRange1558590: GUESS(low)
// kFirstOfRange154f5b0, kEndOfRange154f5b0, kFirstOfRange1568ab0, kEndOfRange1568ab0, kUnknownTextSize: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_14eb6a0.h"

#include <cstddef>

#include "../bscore/Unlock118990.h"

namespace
{
// The first number of each numbered range, and the first number behind it.
constexpr std::int32_t kFirstOfRange1568ab0 = 0x2b;
constexpr std::int32_t kEndOfRange1568ab0 = 0x4000002b;
constexpr std::int32_t kFirstOfRange1558590 = 0x4000002c;
constexpr std::int32_t kEndOfRange1558590 = 0x4800002c;
constexpr std::int32_t kFirstOfRange154b270 = 0x4800002d;
constexpr std::int32_t kEndOfRange154b270 = 0x5c00002d;
constexpr std::int32_t kFirstOfRange154f5b0 = 0x5c000071;
constexpr std::int32_t kEndOfRange154f5b0 = 0x5c006071;

// The room for the number of an unknown technique.
constexpr std::size_t kUnknownTextSize = 20;
}

// Returns the name of a shader technique. The single techniques have fixed names; the four ranges of
// numbered techniques have (guess) theirs written by a function of the shader that owns the range.
const char* Function14eb6a0(std::int32_t a_technique)
{
    switch (a_technique)
    {
    case 0x2:
        return kText_1b30968;
    case 0x3:
        return kText_1b30e18;
    case 0x4:
        return kText_1b30e38;
    case 0x5:
        return kText_1b30e58;
    case 0x6:
        return kText_1b30e78;
    case 0x7:
        return kText_1b30e98;
    case 0x8:
        return kText_1b30eb8;
    case 0x9:
        return kText_1b30ed8;
    case 0xa:
        return kText_1b30ef8;
    case 0xb:
        return kText_1b30f18;
    case 0xc:
        return kText_1b30f40;
    case 0xd:
        return kText_1b30f68;
    case 0xe:
        return kText_1b30f90;
    case 0xf:
        return kText_1b30fb8;
    case 0x10:
        return kText_1b30fe0;
    case 0x11:
        return kText_1b31008;
    case 0x12:
        return kText_1b31030;
    case 0x13:
        return kText_1b31058;
    case 0x14:
        return kText_1b31078;
    case 0x15:
        return kText_1b31098;
    case 0x16:
        return kText_1b310b8;
    case 0x17:
        return kText_1b310e0;
    case 0x18:
        return kText_1b31100;
    case 0x19:
        return kText_1b31120;
    case 0x1a:
        return kText_1b31140;
    case 0x1b:
        return kText_1b31160;
    case 0x1c:
        return kText_1b31180;
    case 0x1d:
        return kText_1b311a0;
    case 0x1e:
        return kText_1b311c0;
    case 0x1f:
        return kText_1b311e0;
    case 0x20:
        return kText_1b31200;
    case 0x21:
        return kText_1b31220;
    case 0x22:
        return kText_1b31248;
    case 0x23:
        return kText_1b31270;
    case 0x24:
        return kText_1b31298;
    case 0x25:
        return kText_1b312c0;
    case 0x26:
        return kText_1b312e8;
    case 0x27:
        return kText_1b31310;
    case 0x28:
        return kText_1b31330;
    case 0x29:
        return kText_1b31350;
    case 0x2a:
        return kText_1b31370;
    case 0x5c00002e:
        return kText_1b31390;
    case 0x5c000030:
        return kText_1b30980;
    case 0x5c000031:
        return kText_1b30998;
    case 0x5c000032:
        return kText_1b309b0;
    case 0x5c000033:
        return kText_1b309c8;
    case 0x5c000034:
        return kText_1b309e0;
    case 0x5c000035:
        return kText_1b309f8;
    case 0x5c000036:
        return kText_1b30a10;
    case 0x5c000037:
        return kText_1b30a28;
    case 0x5c000038:
        return kText_1b30a40;
    case 0x5c000039:
        return kText_1b30a60;
    case 0x5c00003a:
        return kText_1b30a80;
    case 0x5c00003b:
        return kText_1b30aa0;
    case 0x5c00003c:
        return kText_1b30ac0;
    case 0x5c00003d:
        return kText_1b30ae0;
    case 0x5c00003e:
        return kText_1b30b00;
    case 0x5c00003f:
        return kText_1b30b20;
    case 0x5c000040:
        return kText_1b30b40;
    case 0x5c000041:
        return kText_1b30b58;
    case 0x5c000042:
        return kText_1b30b70;
    case 0x5c000043:
        return kText_1b30b88;
    case 0x5c000044:
        return kText_1b30ba8;
    case 0x5c000045:
        return kText_1b30bc0;
    case 0x5c000046:
        return kText_1b30bd8;
    case 0x5c000047:
        return kText_1b30bf0;
    case 0x5c000048:
        return kText_1b30c08;
    case 0x5c000049:
        return kText_1b30c20;
    case 0x5c00004a:
        return kText_1b30c38;
    case 0x5c00004b:
        return kText_1b30c50;
    case 0x5c00004c:
        return kText_1b30c68;
    case 0x5c00004d:
        return kText_1b30c80;
    case 0x5c00004e:
        return kText_1b30c98;
    case 0x5c00004f:
        return kText_1b30cb8;
    case 0x5c000050:
        return kText_1b30cd8;
    case 0x5c000051:
        return kText_1b30cf8;
    case 0x5c000052:
        return kText_1b30d18;
    case 0x5c000053:
        return kText_1b30d38;
    case 0x5c000054:
        return kText_1b30d58;
    case 0x5c000055:
        return kText_1b30d70;
    case 0x5c000056:
        return kText_1b30d88;
    case 0x5c000057:
        return kText_1b30da0;
    case 0x5c000058:
        return kText_1b30db8;
    case 0x5c000059:
        return kText_1b30dd0;
    case 0x5c00005a:
        return kText_1b30de8;
    case 0x5c00005b:
        return kText_1b30e00;
    case 0x5c00002f:
        return kText_1b313a8;
    case 0x5c00005d:
        return kText_1b313c0;
    case 0x5c00005e:
        return kText_1b313d0;
    case 0x5c00005f:
        return kText_1b313e0;
    case 0x5c000060:
        return kText_1b31400;
    case 0x5c000061:
        return kText_1b31410;
    case 0x5c000062:
        return kText_1b31428;
    case 0x5c000063:
        return kText_1b31438;
    case 0x5c000064:
        return kText_1b31450;
    case 0x5c000065:
        return kText_1b31480;
    case 0x5c000066:
        return kText_1b31490;
    case 0x5c000067:
        return kText_1b314b0;
    case 0x5c000068:
        return kText_1b314c8;
    case 0x5c000069:
        return kText_1b314e0;
    case 0x5c00006a:
        return kText_1b31500;
    case 0x5c00006b:
        return kText_1b31520;
    case 0x5c00006c:
        return kText_1b31538;
    case 0x5c00006d:
        return kText_1b31550;
    case 0x5c00006e:
        return kText_1b31568;
    case 0x5c00006f:
        return kText_1b31580;
    case 0x5c000070:
        return kText_1b315a0;
    case 0x5c006072:
        return kText_1b31468;
    case 0x5c006073:
        return kText_1b315e0;
    case 0x5c006074:
        return kText_1b315c8;
    case 0x5c006075:
        return kText_1b31600;
    default:
        break;
    }

    if (a_technique >= kFirstOfRange154b270 && a_technique < kEndOfRange154b270)
    {
        Function154b270(a_technique - kFirstOfRange154b270, gTechniqueName_33d3f60, sizeof(gTechniqueName_33d3f60));
        return gTechniqueName_33d3f60;
    }
    if (a_technique >= kFirstOfRange1558590 && a_technique < kEndOfRange1558590)
    {
        Function1558590(a_technique - kFirstOfRange1558590, gTechniqueName_33d3f60, sizeof(gTechniqueName_33d3f60));
        return gTechniqueName_33d3f60;
    }
    if (a_technique >= kFirstOfRange154f5b0 && a_technique < kEndOfRange154f5b0)
    {
        Function154f5b0(a_technique - kFirstOfRange154f5b0, gTechniqueName_33d3f60, sizeof(gTechniqueName_33d3f60));
        return gTechniqueName_33d3f60;
    }
    if (a_technique >= kFirstOfRange1568ab0 && a_technique < kEndOfRange1568ab0)
    {
        Function1568ab0(a_technique - kFirstOfRange1568ab0, gTechniqueName_33d3f60, sizeof(gTechniqueName_33d3f60));
        return gTechniqueName_33d3f60;
    }

    // BUG: original writes the number of an unknown technique into a text here too, but never returns that text.
    char text[kUnknownTextSize];
    Unlock118990::Function118990(text, sizeof(text), kText_1b3160c, a_technique);
    return kText_1b31614;
}
