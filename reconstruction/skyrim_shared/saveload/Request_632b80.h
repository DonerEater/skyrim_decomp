// Source exposure: mixed (class names from the run-time type information of the image; community declarations; the pinned image listing).
// Code origin: adapted from the matched deleting destructor 0x632bc0 (reconstruction/unmapped/support/Obj632bc0.h): the flag test and the two calls; class layout from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor, from the matched 0x632bc0 (reconstruction/unmapped/support/Obj632bc0.h, CC0-1.0)
// Request, BSIntrusiveRefCounted, BSWin32SystemUtility: STANDIN EXE_RTTI
// bgs, saveload: EXE_RTTI; the namespaces of Request
// BSIntrusiveRefCounted::_refCount, Request::unk0C, Request::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request::unk14: GUESS(low); NG treats it as padding
// kFlag40000000, BSWin32SystemUtility::GetProcessUtility, BSWin32SystemUtility::Function1599530: GUESS(low)
// BSWin32SystemUtility is declared again because the merged headers in bsinput each declare only one of the two callees.
#pragma once

#include <cstddef>
#include <cstdint>

class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0
    void                         Function1599530();    // callee at 0x1599530
};

class BSIntrusiveRefCounted
{
public:
    std::uint32_t _refCount;  // 00
};

namespace bgs
{
    namespace saveload
    {
        // A save or load request. The merged unit of the deleting destructor, unmapped/support/Obj632bc0.h, has it under a placeholder name.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            // The flag that makes the destructor call the system utility.
            static constexpr std::uint32_t kFlag40000000 = 0x40000000;

            virtual ~Request();  // compared: 0x632b80

            std::uint32_t unk0C;  // 0C, tested as flags
            std::uint32_t unk10;  // 10
            std::uint32_t unk14;  // 14
        };
        static_assert(offsetof(Request, unk0C) == 0x0C, "unk0C offset");
        static_assert(sizeof(Request) == 0x18, "Request size");
    }
}
