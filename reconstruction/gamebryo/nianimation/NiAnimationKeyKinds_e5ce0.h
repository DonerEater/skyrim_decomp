// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h; enumerator names from momusdigital/fnv_decomp@2b07cb3e).
// Code origin: original; the values follow from the table entries the loaders fill
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FLOATKEY, ROTKEY, BOOLKEY, EULERKEY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiAnimationKeyKinds_e5ce0: GUESS(low)
#pragma once
#include "NiAnimationKeyTables_e67e0.h"

// The kinds of key that NiAnimationKeyTables_e67e0.h leaves out: it has only the position content and the
// interpolation types of the position keys.
class NiAnimationKeyKinds_e5ce0 : public NiAnimationKeyTables_e67e0
{
public:
    // What a key holds.
    static const unsigned int FLOATKEY = 0;
    static const unsigned int ROTKEY = 2;
    static const unsigned int BOOLKEY = 5;

    // How it is interpolated.
    static const unsigned int EULERKEY = 4;
};
