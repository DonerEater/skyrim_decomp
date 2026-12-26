// Source exposure: mixed (the pinned image listing and its run-time type information; through hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbff40 hkPackfileData::CalcContentStatistics
// CI hash: 0xcbff40 ?CalcContentStatistics@hkPackfileData@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: CalcContentStatistics, from hkpCharacterProxy::CalcContentStatistics (bshavok/hkpCharacterProxy_ba0e90.cpp).
#include "hkPackfileData_cbff40.h"

// Reports the four arrays.
void hkPackfileData::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_str_1a1b9d0, unk58);
    AddArray(a_collector, g_str_1a1b9d8, unk68);
    AddArray(a_collector, g_str_1a1b9e0, unk78);
    AddArray(a_collector, g_str_1a1b9e8, unk88);
}
