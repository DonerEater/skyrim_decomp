// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image and its listing; an FO4 PDB layout through BSIOStreamTraits.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IStore, IStore::Open, IStore::Close, IStore::GetRelPath, IStore::HasOpenFile, IStore::FileIsGood, IStore::Unk_0B, a_fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript::Store, Store::GetSize, Store::GetPosition, Store::Seek, Store::Read, Store::unk20, Store::stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_offset, a_seekMode, a_numBytes, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PDB note: the CrashLogger name of 0x9ceeb0 is SkyrimScript::Store::SetFilePointer; the community name of the slot is kept.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStorage.h"
#include "../../bssystem/BSIOStreamTraits.h"

class BSFixedString;

namespace BSScript
{
    // Where compiled scripts are read from.
    // RULE-EXCEPTION: R1, SkyrimVM_9d5760.h and SkyrimVM_9d6580.h declare this class and Store for the construction of the
    // script machine only: without a storage base, without these slots, and with private members of another shape.
    class IStore : public BSStorage
    {
    public:
        ~IStore() override;                                                                             // 00
        BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) override;   // 05
        virtual bool Open(const char* a_fileName) = 0;                                                  // 06
        virtual void Close() = 0;                                                                       // 07
        virtual const BSFixedString& GetRelPath() = 0;                                                  // 08
        virtual bool HasOpenFile() const = 0;                                                           // 09
        virtual bool FileIsGood() const = 0;                                                            // 0A
        virtual bool Unk_0B() const = 0;                                                                // 0B; the community header returns nothing, but 0x9ceeb0 tests the result
    };
}

namespace SkyrimScript
{
    // The store that reads scripts through a resource stream.
    class Store : public BSScript::IStore
    {
    public:
        ~Store() override;                                                                              // 00
        std::size_t GetSize() const override;                                                           // 01
        std::size_t GetPosition() const override;                                                       // 02
        BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const override;       // 03, compared: 0x9ceeb0
        BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::uint8_t* a_bytes) const override;    // 04
        bool Open(const char* a_fileName) override;                                                     // 06
        void Close() override;                                                                          // 07
        const BSFixedString& GetRelPath() override;                                                     // 08
        bool HasOpenFile() const override;                                                              // 09
        bool FileIsGood() const override;                                                               // 0A
        bool Unk_0B() const override;                                                                   // 0B

        mutable std::uint64_t unk20;  // 20; the stream writes the position it reached here, also for a const store
        BSResource::Stream* stream;   // 28
    };
    static_assert(offsetof(Store, stream) == 0x28, "Store::stream offset");
}
