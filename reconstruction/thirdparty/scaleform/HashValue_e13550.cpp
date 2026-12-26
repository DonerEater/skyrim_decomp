// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing; another instantiation of the merged template in thirdparty/scaleform/GHashSetBase_de66e0.h.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT), through that merged template. The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe13550 GHashSetBase_de66e0<HashValue_e13550>::Add
// CI hash: 0xe13550 ?Add@?$GHashSetBase_de66e0@UHashValue_e13550@@@@QEAAXPEAXAEBUHashValue_e13550@@_K@Z
#include "HashValue_e13550.h"

// Adds a value that is not in the set yet.
template void GHashSetBase_de66e0<HashValue_e13550>::Add(void*, const NodeRef&, UPInt);
