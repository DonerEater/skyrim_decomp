// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xfd6c90.
// Adapted bodies: none.
// 0xfd6c90 Functionfd6c90

#include "FreeFunction_fd6c90.h"

void Functionfd6c90()
{
    Provider_fd6c90* provider = nullptr;
    StreamPtr_fd6c90 stream;
    GetProvider_fd6c90(&provider, true);

    std::uint64_t info = 0;
    if (provider->Open(g_pathA_fd6c90, &stream, &info, false) == 0u) {
        auto* const firstRegistry = g_registry_fd6c90;
        firstRegistry->Register(Key_fd6c90(""), stream);
        auto* const secondRegistry = g_registry_fd6c90;
        secondRegistry->Register(Key_fd6c90(g_pathB_fd6c90), stream);
    }
}
