// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through hkVector4_b06940.h, a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: the class layout follows CommonLibSSE-NG with the offsets of the pinned image listing; the copying of hkRefPtr_2d0920 follows CommonLibSSE-NG include/RE/H/hkRefPtr.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d0920 hkpWorldCinfo::hkpWorldCinfo
// 0x1051150 hkpWorldCinfo::operator=
// CI hash: 0x2d0920 ??0hkpWorldCinfo@@QEAA@AEBV0@@Z
// CI hash: 0x1051150 ??4hkpWorldCinfo@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: the inlined copying of hkRefPtr_2d0920, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h (MIT)
#include "hkpWorldCinfo_2d0920.h"

// Copies the members one by one; the base starts like a new object.
hkpWorldCinfo::hkpWorldCinfo(const hkpWorldCinfo& a_rhs) = default;

// Assigns the members one by one and leaves the base alone.
hkpWorldCinfo& hkpWorldCinfo::operator=(const hkpWorldCinfo& a_rhs) = default;
