// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab37d0 HkpObj_ab37d0::DetectHardwareThreads
// Adapted bodies: none
#include "HkpObj_ab37d0.h"

// Queries system processor count and refines it to physical cores via GetLogicalProcessorInformation when available.
void HkpObj_ab37d0::DetectHardwareThreads()
{
    HkpSysInfo_ab37d0 sysInfo;
    GetSystemInfo(&sysInfo);
    std::int32_t maxThreads = 12;
    if (sysInfo.numberOfProcessors < maxThreads) {
        maxThreads = sysInfo.numberOfProcessors;
    }
    numThreads = static_cast<std::uint32_t>(maxThreads);

    void* kernel32 = LoadLibraryW(kKernel32Name_ab37d0);
    if (kernel32 != nullptr) {
        HkpGetLogProcInfoFn_ab37d0 queryFn =
            reinterpret_cast<HkpGetLogProcInfoFn_ab37d0>(GetProcAddress(kernel32, kGetLogProcInfoName_ab37d0));
        if (queryFn != nullptr) {
            std::uint32_t bufLen = 0;
            queryFn(nullptr, &bufLen);
            HkpProcInfo_ab37d0 entries[128];
            if (bufLen <= sizeof(entries)) {
                queryFn(entries, &bufLen);
                std::uint32_t coreCount = 0;
                HkpProcInfo_ab37d0* cur = entries;
                for (std::uint32_t pos = 0; pos < bufLen; pos += sizeof(HkpProcInfo_ab37d0), ++cur) {
                    if (cur->relationship == 0) {
                        ++coreCount;
                    }
                }
                numThreads = coreCount;
            }
        }
        FreeLibrary(kernel32);
    }
}
