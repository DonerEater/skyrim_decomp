// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveLoadEvent98ee80, SaveLoadSink98ee80, Callbacks98ee80, SingletonBase98ee80, ExternalTexture116f410, SaveEntries98ee80, Stringeb0f90, SaveLoadSource62f900, SaveLoadEvents159a8d0, UISaveLoadManager_98ee80: GUESS(low) STANDIN
// ProcessEvent, a_event, g_instance31e0140, unk00, texture, unk08, unk0C, filePath, head, size, a_text, data, Function62f900, a_sink, source, Function159a8d0, unk18, unk30, unk40, unk48, unk50, unk58, unk60, unk61: GUESS(low)
#pragma once

#include <cstdint>

class SaveLoadEvent98ee80;

// guess: is told when a list of saves is ready.
class SaveLoadSink98ee80
{
public:
    virtual ~SaveLoadSink98ee80();                           // 00
    virtual int ProcessEvent(SaveLoadEvent98ee80* a_event);  // 01
};

class Callbacks98ee80
{
public:
    virtual ~Callbacks98ee80();  // 00
};

template <class T>
class SingletonBase98ee80
{
public:
    SingletonBase98ee80() { g_instance31e0140 = static_cast<T*>(this); }
    ~SingletonBase98ee80();

    static T* g_instance31e0140;

    std::uint8_t unk00;  // 00 in the base; its place in the manager is behind the two others
};

// guess: a picture that the menu can show.
class ExternalTexture116f410
{
public:
    ExternalTexture116f410();
    ~ExternalTexture116f410();

    void* texture;         // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    const char* filePath;  // 10
};

class SaveEntries98ee80
{
public:
    SaveEntries98ee80() :
        head(nullptr),
        size(0)
    {
    }
    ~SaveEntries98ee80();

    void* head;          // 00
    std::uint32_t size;  // 08
};

class Stringeb0f90
{
public:
    explicit Stringeb0f90(const char* a_text);  // callee at 0xeb0f90
    ~Stringeb0f90();                            // callee at 0xeb1100

    const char* data;  // 00
};

class SaveLoadSource62f900
{
public:
    void Function62f900(SaveLoadSink98ee80* a_sink);
};

struct SaveLoadEvents159a8d0
{
    std::uint64_t unk00;          // 00
    SaveLoadSource62f900 source;  // 08
};

SaveLoadEvents159a8d0* Function159a8d0();

class UISaveLoadManager_98ee80 : public SingletonBase98ee80<UISaveLoadManager_98ee80>, public SaveLoadSink98ee80, public Callbacks98ee80
{
public:
    UISaveLoadManager_98ee80();
    ~UISaveLoadManager_98ee80();

    int ProcessEvent(SaveLoadEvent98ee80* a_event) override;

    ExternalTexture116f410 unk18;  // 18
    SaveEntries98ee80 unk30;       // 30
    std::uint64_t unk40;           // 40
    Stringeb0f90 unk48;            // 48
    void* unk50;                   // 50
    void* unk58;                   // 58
    bool unk60;                    // 60
    bool unk61;                    // 61
};
