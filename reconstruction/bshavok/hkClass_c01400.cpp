// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01400 hkClass::updateMetadataInplace
// CI hash: 0xc01400 ?updateMetadataInplace@hkClass@@SAXPEAPEAV1@H@Z
// Adapted bodies: none.
#include "hkClass_c01400.h"

// Brings the metadata of a null-terminated list of classes up to date, each class once.
void hkClass::updateMetadataInplace(hkClass** a_classes, int a_pointerSize)
{
    UpdatedClassMap updated;
    for (int i = 0; a_classes[i]; ++i) {
        updateMetadataInplace(a_classes[i], updated, a_pointerSize);
    }
}
