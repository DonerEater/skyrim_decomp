// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript::Internal::CodeTasklet: EXE_RTTI
// BSScript, BSScript::Internal: CRASHLOGGER_PDB(59818@2026.10.24); the namespaces of the class in the generated layout
// LoadState, ResumeState, kStateCount, IReader, Slot00, Slot01, Slot02, Slot03, ReadBytes, unk00, state, a_reader, a_size, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    // The interface the saved data is read through; only the slot the function calls is known.
    class IReader
    {
    public:
        virtual ~IReader();     // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual std::int32_t ReadBytes(std::uint32_t a_size, void* a_buffer);  // 04; zero when the bytes were read
    };

    namespace Internal
    {
        class CodeTasklet
        {
        public:
            // How the tasklet goes on when it runs again.
            enum ResumeState : std::uint32_t
            {
                kStateCount = 6
            };

            bool LoadState(IReader* a_reader);  // compared: 0x14cf3e0

            std::uint64_t unk00[5];  // 00
            ResumeState   state;     // 28
        };
        static_assert(offsetof(CodeTasklet, state) == 0x28, "CodeTasklet state offset");
    }
}
