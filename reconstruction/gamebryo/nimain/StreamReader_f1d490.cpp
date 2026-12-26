// Source exposure: mixed (the pinned image listing; this project's unit for 0xef6ca0).
// Code origin: original, from the pinned image listing; the same code as the merged BSDismemberSkinInstance::Functionef6ca0.
// SPDX-License-Identifier: CC0-1.0
// 0xf1d490 StreamReader_f1d490::Read
// CI hash: 0xf1d490 ?Read@StreamReader_f1d490@@QEAAXPEAXIPEBII@Z
// Adapted bodies: BSDismemberSkinInstance::Functionef6ca0 (gamebryo/nimain/BSDismemberSkinInstance.cpp)
#include "StreamReader_f1d490.h"

// Adds up the sizes of the components and moves the stream's position on by what the read function reports.
void StreamReader_f1d490::Read(void* a_buffer, std::uint32_t a_count, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
{
    BinaryStream_f1d490* const input = stream;

    std::uint32_t totalComponentSize = 0;
    for (std::uint32_t i = 0; i < a_numComponents; ++i) {
        totalComponentSize += a_componentSizes[i];
    }

    const std::uint32_t totalBytes = totalComponentSize * a_count;
    input->position += input->readFunction(input, a_buffer, totalBytes, a_componentSizes, a_numComponents);
}
