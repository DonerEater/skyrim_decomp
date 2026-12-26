// Source exposure: mixed (shape from the sibling decompilation; the pinned image listing; the included Unlockeaca30.h, FreeFunction_f06bb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTriStripsDataStandin::Func00a760c0.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitristripsdata_o2_variant.cpp:103
// Adapted bodies: NiTriStripsDataStandin::Func00a760c0, from src/gamebryo2.2/corelibs/nimain/nitristripsdata_o2_variant.cpp of momusdigital/f3_decomp@f5bac1b5, CC0-1.0.
// 0xf19030 NiTriStripsDataStandin::SetStrips_f19030
// CI hash: 0xf19030 ?SetStrips_f19030@NiTriStripsDataStandin@@QEAAXGPEAG0@Z
// data: GUESS(low)
#include "NiTriStripsDataStandin_f19030.h"

// Drops one use of the counted block and destroys it at zero.
static inline void Release_f19030(SharedData_f19030* data)
{
    if (--data->refCount == 0)
    {
        Functionf06bb0(reinterpret_cast<const Ownerf06bb0*>(data));
        ::operator delete(data, sizeof(SharedData_f19030));
    }
}

// Replaces the strip arrays and counts the triangles that the new strips make.
void NiTriStripsDataStandin::SetStrips_f19030(unsigned short count, unsigned short* lengths, unsigned short* list)
{
    if (sharedData())
    {
        if (lengths != stripLengths)
            Release_f19030(sharedData());
        if (list != stripList)
            Release_f19030(sharedData());
    }
    else
    {
        if (lengths != stripLengths)
            Unlockeaca30::Functioneaca30(stripLengths);
        if (list != stripList)
            Unlockeaca30::Functioneaca30(stripList);
    }

    stripCount = count;
    stripLengths = lengths;
    stripList = list;
    triangleCount = 0;

    for (unsigned short i = 0; i < count; ++i)
        triangleCount += lengths[i] - 2;
}
