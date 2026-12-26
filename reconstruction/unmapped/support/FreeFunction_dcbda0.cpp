// Source exposure: mixed (the pinned image listing; CC0-1.0 scaleform iterator and collector patterns).
// Code origin: original reconstruction from the pinned image listing; Iter and CollectChild follow thirdparty/scaleform/GFxFontData_e1a190.h and GASRefCountCollector.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0xdcbda0 Functiondcbda0
// Adapted bodies: HashTable_dcbda0::Iter, Map_dcbda0::Iter follow GFxFontData_e1a190.h (CC0-1.0); CollectChild and LinkBeforeRoot follow GASRefCountCollector.h (CC0-1.0).
#include "FreeFunction_dcbda0.h"

// Decrements base references and each value in map70, linking unmarked objects into the collector root list.
void Functiondcbda0(Owner_dcbda0* a_self, Collector_dcbda0* a_collector)
{
    BaseDecrement_dcbda0(a_self, a_collector);

    for (Map_dcbda0::Iter it = a_self->map70.Begin(); !it.IsEnd(); ++it) {
        a_collector->CollectChild((*it).value);
    }
}
