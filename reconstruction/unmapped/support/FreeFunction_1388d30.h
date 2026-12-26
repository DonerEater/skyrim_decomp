// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1388d30, FileReader_1388d30, a_reader, a_buffer, a_count: GUESS(low)
// fread, feof, fclose, a_ptr, a_size, a_stream: GUESS(low); imported C runtime functions
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::size_t fread(void* a_ptr, std::size_t a_size, std::size_t a_count, void* a_stream);  // rva: 0x17c9088
extern "C" __declspec(dllimport) int feof(void* a_stream);  // rva: 0x17c9060
extern "C" __declspec(dllimport) int fclose(void* a_stream);  // rva: 0x17c9010

struct FileReader_1388d30
{
    std::int32_t  state;      // 00
    std::uint64_t totalSize;  // 08
    std::uint64_t bytesRead;  // 10
    void*         file;       // 18

    void Close()
    {
        if (file != nullptr) {
            fclose(file);
            file = nullptr;
        }
        if (state != 2) {
            state = 1;
        }
    }
};
static_assert(offsetof(FileReader_1388d30, totalSize) == 0x08, "totalSize offset");
static_assert(offsetof(FileReader_1388d30, bytesRead) == 0x10, "bytesRead offset");
static_assert(offsetof(FileReader_1388d30, file) == 0x18, "file offset");

std::size_t Function1388d30(FileReader_1388d30* a_reader, void* a_buffer, std::size_t a_count);  // compared: 0x1388d30
