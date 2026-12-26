// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Win32FileType, Win32FileType::SaveGlobalDataChunks: CRASHLOGGER_PDB(59818@2026.10.24)
// Win32FileTypeBuffer, Win32FileTypeStream, Win32FileTypePrepare, Win32FileTypeWrite, Win32FileTypePosition, Win32FileTypeReport, Win32FileTypeSaveSpecial, g_Win32FileTypeMessage, g_Win32FileTypeManager, g_Win32FileTypeBegin, Win32FileTypeBuffer::Win32FileTypeBuffer, Win32FileTypeBuffer::~Win32FileTypeBuffer, Win32FileTypeStream::Win32FileTypeStream, Win32FileTypeStream::~Win32FileTypeStream, flush, state, size, storage, Win32FileTypeTable, table, reserved, seek, SaveStreamedChunk, buffer, end, file, first, id, resume, saved, start, type: GUESS(low)
#pragma once

class Win32FileType;

struct Win32FileTypeBuffer
{
    Win32FileTypeBuffer();
    ~Win32FileTypeBuffer();
    void flush(Win32FileType*);

    unsigned state[5];
    unsigned size;
};

struct Win32FileTypeStream
{
    explicit Win32FileTypeStream(Win32FileType*);
    ~Win32FileTypeStream();
    unsigned long long storage[6];
};

struct Win32FileTypeTable
{
    void (*reserved[6])();
    void (*seek)(Win32FileType*, unsigned, unsigned);
};

class Win32FileType
{
public:
    unsigned SaveGlobalDataChunks(unsigned int first, unsigned int end);
    Win32FileTypeTable* table;
};

bool Win32FileTypePrepare(unsigned, Win32FileTypeBuffer*);
void Win32FileTypeWrite(Win32FileType*, const void*, unsigned);
unsigned Win32FileTypePosition(Win32FileType*);
void Win32FileTypeReport(const char*, ...);
void Win32FileTypeSaveSpecial(void*, Win32FileTypeStream*);
extern const char g_Win32FileTypeMessage[];
extern void* g_Win32FileTypeManager;
extern const unsigned g_Win32FileTypeBegin;
