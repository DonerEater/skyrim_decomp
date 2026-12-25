// Source exposure: mixed (the published Windows Sockets declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WSAData, WSAStartup, wVersion, wHighVersion, iMaxSockets, iMaxUdpDg, lpVendorInfo, szDescription, szSystemStatus: the published Windows Sockets declarations
// Function15b9740: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// What the socket library reports about itself, as the 64-bit Windows headers lay it out.
struct WSAData
{
    std::uint16_t wVersion;             // 000
    std::uint16_t wHighVersion;         // 002
    std::uint16_t iMaxSockets;          // 004
    std::uint16_t iMaxUdpDg;            // 006
    char*         lpVendorInfo;         // 008
    char          szDescription[257];   // 010
    char          szSystemStatus[129];  // 111
};
static_assert(sizeof(WSAData) == 0x198, "WSAData size");

extern "C" __declspec(dllimport) int __stdcall WSAStartup(std::uint16_t a_version, WSAData* a_data);

int Function15b9740();  // compared: 0x15b9740
