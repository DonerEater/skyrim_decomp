// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDataWorldDict_c63c40::ObjectTracker_c63c40::trackClass.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc63c40 hkDataWorldDict_c63c40::ObjectTracker_c63c40::trackClass
// CI hash: 0xc63c40 ?trackClass@ObjectTracker_c63c40@hkDataWorldDict_c63c40@@QEAAXPEAVhkDataClassDict_c63c40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:366
#include "hkDataWorldDict_c63c40.h"

// Registers klass by name and records its inheritance edge if it has a parent class.
void hkDataWorldDict_c63c40::ObjectTracker_c63c40::trackClass(hkDataClassDict_c63c40* klass)
{
    hkDataClassDict_c63c40* parent = static_cast<hkDataClassDict_c63c40*>(klass->getParent());
    if (!m_classes.isValid(m_classes.findKey(klass->getName()))) {
        m_classes.insert(klass->getName(), klass);
        if (parent)
            m_derivedFromParent.insert(parent, klass);
    }
}
