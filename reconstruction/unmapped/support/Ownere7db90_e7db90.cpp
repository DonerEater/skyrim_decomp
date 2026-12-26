// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through thirdparty/scaleform/GHashSetBase_de8370.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing, except the set's Clear, which thirdparty/scaleform/GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// 0xe7db90 Ownere7db90::Clear
// CI hash: 0xe7db90 ?Clear@Ownere7db90@@QEAAXXZ
// Adapted bodies: GHashSetBase::Clear, from repository unit 0xe7db30 (thirdparty/scaleform/GHashSetBase_de8370.h), which names its source.
#include "Ownere7db90_e7db90.h"

// Empties the array that unk10 points to, the arrays unk30 and unk50, the part unk70 and the array unkB8.
void Ownere7db90::Clear()
{
    unk10->Clear();
    unk30.Clear();
    unk50.Clear();
    unk70.Clear();
    unkB8.Clear();
}
