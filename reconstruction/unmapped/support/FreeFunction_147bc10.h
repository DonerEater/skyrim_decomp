// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function147bc10, SocketHolder147bc10, CloseSocket147a550, Slot00, Slot01, Slot02, Slot03, OnStop, unk08, flag11, unk12, socketHandle, unk1A8, closedFlag, unk1D1, flag1D2, unk1D3, addr1E0, a_self, a_socket, a_addr, a_len, a_how: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall connect(std::uint64_t a_socket, const void* a_addr, int a_len);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) int __stdcall closesocket(std::uint64_t a_socket);
extern "C" __declspec(dllimport) int __stdcall shutdown(std::uint64_t a_socket, int a_how);

class SocketHolder147bc10
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void OnStop();  // 20

    std::uint8_t unk08[0x09];     // 008
    char flag11;                  // 011
    std::uint8_t unk12[0x18E];    // 012
    std::uint64_t socketHandle;   // 1A0
    std::uint8_t unk1A8[0x28];    // 1A8
    char closedFlag;              // 1D0
    std::uint8_t unk1D1;          // 1D1
    char flag1D2;                 // 1D2
    std::uint8_t unk1D3[0x0D];    // 1D3
    const void* addr1E0;          // 1E0
};
static_assert(offsetof(SocketHolder147bc10, flag11) == 0x11, "SocketHolder147bc10::flag11 offset");
static_assert(offsetof(SocketHolder147bc10, socketHandle) == 0x1A0, "SocketHolder147bc10::socketHandle offset");
static_assert(offsetof(SocketHolder147bc10, closedFlag) == 0x1D0, "SocketHolder147bc10::closedFlag offset");
static_assert(offsetof(SocketHolder147bc10, flag1D2) == 0x1D2, "SocketHolder147bc10::flag1D2 offset");
static_assert(offsetof(SocketHolder147bc10, addr1E0) == 0x1E0, "SocketHolder147bc10::addr1E0 offset");

void CloseSocket147a550(SocketHolder147bc10* a_self);

int Function147bc10(SocketHolder147bc10* a_self);  // compared: 0x147bc10
