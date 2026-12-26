// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers and a sibling name through the included headers; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSBNETFile::Download, BSPlatform::BSBNETFile::MarketplaceDownload: EXE_RTTI; the names in the image are download and marketplaceDownload, capitalised as in the merged Download_1292df0.h and MarketplaceDownload_1293e60.h, whose members have no constructors
// Download::Function1292e50, Download::unk08, Download::unk18, Download::unk40, Download::unk58, Download::unk68, Download::unk70: GUESS(low)
// MarketplaceDownload::Unk01, MarketplaceDownload::Unk02, MarketplaceDownload::Unk03, MarketplaceDownload::Load, MarketplaceDownload::Reset, MarketplaceDownload::Unk06, MarketplaceDownload::Unk07, MarketplaceDownload::unk80, MarketplaceDownload::unk90, MarketplaceDownload::unkA0, a_text: GUESS(low)
// BSString, Content125ac80, IdText_97f40: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSString_10d710.h"
#include "../unmapped/support/Content125ac80.h"
#include "../unmapped/support/IdTextPair_97f40.h"

namespace BSPlatform
{
    namespace BSBNETFile
    {
        // What is known of a file to download. A partial view, as are the ones in Download_1292df0.h, MarketplaceDownload_1293e60.h and
        // FreeFunction_1292cb0.h.
        class Download
        {
        public:
            // Describes no file yet.
            Download() :
                unk40(0)
            {
                Function1292e50();
            }

            virtual ~Download() { Function1292e50(); }  // 00

            // Empties the description.
            void Function1292e50();  // callee at 0x1292e50

            BSString       unk08;  // 08
            Content125ac80 unk18;  // 18
            IdText_97f40   unk40;  // 40
            BSString       unk58;  // 58
            std::uint64_t  unk68;  // 68
            BSString       unk70;  // 70
        };
        static_assert(sizeof(Download) == 0x80, "Download size");

        // The same for a file of the marketplace, which is described by a text.
        class MarketplaceDownload : public Download
        {
        public:
            MarketplaceDownload();                   // compared: 0x1293b10
            ~MarketplaceDownload() override {}       // 00
            virtual void Unk01();                    // 01
            virtual void Unk02();                    // 02
            virtual void Unk03();                    // 03
            virtual void Load(const char* a_text);   // 04; callee at 0x1295180, reads the parts of a_text into the members
            virtual void Reset();                    // 05; callee at 0x12948f0, empties the members
            virtual void Unk06();                    // 06
            virtual void Unk07();                    // 07

            BSString unk80;  // 80
            BSString unk90;  // 90
            BSString unkA0;  // A0
        };
        static_assert(sizeof(MarketplaceDownload) == 0xB0, "MarketplaceDownload size");
    }
}
