// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/VirtualMachine_14b0e40.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the shared types come unchanged from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IVirtualMachine, IVMObjectBindInterface, IVMSaveLoadInterface, Array, BSStorage, BSSpinLock, BSSpinLockGuard, BSTHashMap, BSTSmartPointer, AutoMemContext, FormatString, VMHandle: declared and labelled in the included bsscript/VirtualMachine_14b0e40.h and the headers it includes
// VirtualMachine_14c0eb0: GUESS(low) STANDIN; a partial view of the script machine, written because the shared IVMSaveLoadInterface stops at slot 0B and the function below calls slot 0E
// IVMSaveLoadInterface_14c0eb0: GUESS(low) STANDIN; the shared save interface with the three slots after 0B
// IVMSaveLoadInterface_14c0eb0::Unk_0C, IVMSaveLoadInterface_14c0eb0::Unk_0D, IVMSaveLoadInterface_14c0eb0::Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0E has the result and parameters the listing shows
// VirtualMachine_14c0eb0::objectLock, VirtualMachine_14c0eb0::arrayTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine_14c0eb0::ReadArrays: GUESS(low)
// VirtualMachine_14c0eb0::unk20, VirtualMachine_14c0eb0::unk9448: GUESS(low)
// g_str_1b2b3e8, g_str_1b2b418, g_str_1b2b438: GUESS(low)
// a_handle, a_out, a_storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_count, a_valid: GUESS(low); parameters
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/VirtualMachine_14b0e40.h"

// Messages of the array reading below (text in the image).
extern const char g_str_1b2b3e8[];  // rva: 0x1b2b3e8
extern const char g_str_1b2b418[];  // rva: 0x1b2b418
extern const char g_str_1b2b438[];  // rva: 0x1b2b438

namespace BSScript
{
    // The save interface with the slots after the ones the shared header declares.
    class IVMSaveLoadInterface_14c0eb0 : public IVMSaveLoadInterface
    {
    public:
        virtual void Unk_0C() = 0;                                  // 0C
        virtual void Unk_0D(VMHandle a_handle, Array** a_out) = 0;  // 0D
        // Reads one handle from a save; returns whether there was one.
        virtual bool Unk_0E(const BSStorage* a_storage, VMHandle& a_handle) = 0;  // 0E
    };

    namespace Internal
    {
        class VirtualMachine_14c0eb0 :
            public IVirtualMachine,
            public IVMObjectBindInterface,
            public IVMSaveLoadInterface_14c0eb0
        {
        public:
            bool ReadArrays(const BSStorage* a_storage, std::uint32_t a_count, bool* a_valid);  // compared: 0x14c0eb0

            std::uint8_t unk20[0x9420];                               // 0020
            mutable BSSpinLock objectLock;                            // 9440
            std::uint8_t unk9448[0x30];                               // 9448
            BSTHashMap<VMHandle, BSTSmartPointer<Array>> arrayTable;  // 9478
        };
        static_assert(offsetof(VirtualMachine_14c0eb0, unk20) == 0x20, "VirtualMachine_14c0eb0::unk20 offset");
        static_assert(offsetof(VirtualMachine_14c0eb0, objectLock) == 0x9440, "VirtualMachine_14c0eb0::objectLock offset");
        static_assert(offsetof(VirtualMachine_14c0eb0, arrayTable) == 0x9478, "VirtualMachine_14c0eb0::arrayTable offset");
    }
}
