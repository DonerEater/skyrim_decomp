// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecec80, Key_ecec80, Frame_ecec80, Cursor_ecec80, SearchScope_ecec80, BaseLocation_ecec80, DerivedLocation_ecec80, g_context_ecec80, FindEntry_ecec80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_ecec80 {
    std::uint32_t file;
    std::uint32_t ext;
    std::uint32_t dir;

    explicit Key_ecec80(const char* path);
};

struct Frame_ecec80 {
    void* page;
    std::uint64_t offset;
};

struct Cursor_ecec80 {
    Frame_ecec80 frames[8];
    std::uint32_t indices[8];
    std::uint32_t depth;
    void* current;
};
static_assert(sizeof(Cursor_ecec80) == 0xB0, "Cursor_ecec80 size");

struct SearchScope_ecec80 {
    void* handle;
    Cursor_ecec80 cursor;
    void* owner;

    SearchScope_ecec80();
    ~SearchScope_ecec80();
};
static_assert(sizeof(SearchScope_ecec80) == 0xC0, "SearchScope_ecec80 size");

extern bool FindEntry_ecec80(Cursor_ecec80* cursor, const Key_ecec80& key, void* outStream);
extern void* g_context_ecec80;

class BaseLocation_ecec80 {
public:
    inline BaseLocation_ecec80() : mounted(false) {}

    inline virtual ~BaseLocation_ecec80()
    {
        Unmount();
    }

    virtual std::uint32_t DoMount();
    virtual void DoUnmount();
    virtual std::uint32_t DoOpen(const char* path, void* outStream, void** handle, bool flag);

    inline void Unmount()
    {
        if (mounted) {
            DoUnmount();
        }
    }

    inline std::uint32_t Open(const char* path, void* outStream, bool flag)
    {
        void* handle = nullptr;
        if (path) {
            return DoOpen(path, outStream, &handle, flag);
        }
        return 2;
    }

    bool mounted;
};
static_assert(sizeof(BaseLocation_ecec80) == 0x10, "BaseLocation_ecec80 size");

class DerivedLocation_ecec80 : public BaseLocation_ecec80 {
public:
    inline DerivedLocation_ecec80(void* arg, void* ctx) : owner(arg), context(ctx) {}
    inline ~DerivedLocation_ecec80() override {}

    void* owner;
    void* context;
};
static_assert(sizeof(DerivedLocation_ecec80) == 0x20, "DerivedLocation_ecec80 size");

std::uint32_t Functionecec80(const char* path, void* outStream, bool flag, void* arg4);
