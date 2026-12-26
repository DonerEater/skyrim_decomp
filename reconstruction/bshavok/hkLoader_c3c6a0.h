// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLoader: EXE_RTTI; the slots after CalcContentStatistics are not declared
// hkReferencedObject::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loadedData, hkResource, a_collector, a_class, i: GUESS(low)
// g_loadedDataArrayName, g_loadedDataName: GUESS(low); labels in the report
#pragma once

#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject.h"

class hkResource;

// The labels under which the array and each entry are reported.
extern const char g_loadedDataArrayName[];  // data at 0x1a12018
extern const char g_loadedDataName[];       // data at 0x1a12028

class hkLoader : public hkReferencedObject
{
public:
    ~hkLoader() override;
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02

    hkArray<hkResource*> loadedData;  // 10
};
static_assert(sizeof(hkLoader) == 0x20, "hkLoader size");
