// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// DownloadProgressBar, DownloadProgressBar::DownloadProgressBar: CRASHLOGGER_PDB(59818@2026.10.24)
// DownloadProgressBarAllocation, size, DownloadProgressBarBounds, left, top, right, bottom, DownloadProgressBarControl, DownloadProgressBarPart, DownloadProgressBarElement, Draw, unknown08, leading, trailing, data, g_DownloadProgressBarEmpty, DownloadProgressBarTextStorage, text, length, capacity, DownloadProgressBarText, Set, DownloadProgressBarBuffer, DownloadProgressBarCount, DownloadProgressBarList, buffer, count, progress, width, active, caption, items: GUESS(low)
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// bounds, id, owner, parent, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"

struct DownloadProgressBarAllocation
{
    // Takes the storage of a new object from the game heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};

class DownloadProgressBar;

struct DownloadProgressBarBounds
{
    float left;
    float top;
    float right;
    float bottom;
};

struct DownloadProgressBarControl
{
    DownloadProgressBarControl(void* parent, unsigned id, const DownloadProgressBarBounds& bounds);
    ~DownloadProgressBarControl();
    virtual void Draw();

    unsigned char unknown08[0x50];
    struct DownloadProgressBarElement* leading;
    struct DownloadProgressBarElement* trailing;
};

struct DownloadProgressBarPart : DownloadProgressBarAllocation
{
    explicit DownloadProgressBarPart(DownloadProgressBar* owner);
    virtual void Draw();
    unsigned char unknown08[0xB0];
};

struct DownloadProgressBarElement : DownloadProgressBarPart
{
    using DownloadProgressBarPart::DownloadProgressBarPart;
    void Draw() override;
};

extern const char g_DownloadProgressBarEmpty[];

struct DownloadProgressBarTextStorage
{
    char* text = nullptr;
    unsigned short length = 0;
    unsigned short capacity = 0;
    ~DownloadProgressBarTextStorage();
};

struct DownloadProgressBarText : DownloadProgressBarTextStorage
{
    // Starts empty and takes a copy of the text.
    explicit DownloadProgressBarText(const char* value) { Set(value, 0); }
    ~DownloadProgressBarText();
    bool Set(const char* value, unsigned size);
};

// A guess: the heap allocator half of an engine array, a block and its capacity. The element type is not known.
struct DownloadProgressBarBuffer
{
    DownloadProgressBarBuffer();
    ~DownloadProgressBarBuffer();
    void*    data;      // 00
    unsigned capacity;  // 08
};
static_assert(sizeof(DownloadProgressBarBuffer) == 0x10, "DownloadProgressBarBuffer size");

struct DownloadProgressBarCount
{
    DownloadProgressBarCount();
    unsigned count;
};

struct DownloadProgressBarList
{
    DownloadProgressBarBuffer buffer;
    DownloadProgressBarCount count;
    ~DownloadProgressBarList();
};

class DownloadProgressBar : public DownloadProgressBarControl
{
public:
    explicit DownloadProgressBar(void* parent);  // compared: 0x15c3db0
    void Draw() override;

private:
    float progress;
    float width;
    bool active;
    DownloadProgressBarText caption;
    DownloadProgressBarList items;
};
