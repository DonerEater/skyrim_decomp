// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HavokError_3fedb0::enableReport, hkFileLine, m_file, m_line, m_disabledReports: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// HavokError_3fedb0, hkError_3fedb0, hkArray_3fedb0, hkMemoryAllocator_3fedb0, hkMemoryRouter_3fedb0, CompareIgnoringCase_3fedb0, g_hkMemoryRouterTlsSlot: GUESS(low); removes a matching file/line entry from the disabled Havok reports array
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __cdecl _splitpath_s(const char* path, char* drive, std::size_t driveNumberOfElements, char* dir, std::size_t dirNumberOfElements, char* fname, std::size_t nameNumberOfElements, char* ext, std::size_t extNumberOfElements);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* dest, std::size_t numberOfElements, const char* src);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

int CompareIgnoringCase_3fedb0(const char* a, const char* b);  // external: 0xaa5930

struct hkMemoryAllocator_3fedb0
{
    void BlockFree(void* ptr);  // external: 0xaa3a70
};

struct hkMemoryRouter_3fedb0
{
    std::uint8_t unk00[0x58];
    hkMemoryAllocator_3fedb0* m_heap;
};

extern unsigned long g_hkMemoryRouterTlsSlot;  // data at 0x325a844

template <class T>
struct hkArray_3fedb0
{
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    // Returns the number of live entries in the array.
    int getSize() const { return m_size; }

    // Returns a reference to entry i.
    T& operator[](int i) { return m_data[i]; }

    // Removes entry i by copying the last element over it with a qword loop.
    void removeAt(int i)
    {
        --m_size;
        if (m_size != i)
        {
            const std::uint64_t* src = reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(m_data) + m_size * sizeof(T));
            std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(m_data) + i * sizeof(T));
            std::size_t n = sizeof(T) / 8;
            std::size_t k = 0;
            do
            {
                dst[k] = src[k];
                ++k;
            } while (k < n);
        }
    }
};

class hkError_3fedb0
{
public:
    virtual ~hkError_3fedb0();
    virtual void message();
    virtual void setEnabled();
    virtual void isEnabled();
    virtual void enableAll();
};

class HavokError_3fedb0 : public hkError_3fedb0
{
public:
    struct hkFileLine
    {
        const char* m_file;
        int m_line;
    };

    virtual void disableReport(const char* apFile, int aiLine);
    virtual void enableReport(const char* apFile, int aiLine);

    std::uint8_t unk08[0x08];
    hkArray_3fedb0<hkFileLine> m_disabledReports;
};
