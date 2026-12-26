// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxSprite_d5d420, CallFrame_d5d420, GetFrameCount, GetHandle, CreateHandle_d31c90, handle, unkD8, def, movieRoot, unk120, loadingInfo, a_frame: GUESS(low) STANDIN
// Head_d5d420, LogBase_d5d420, LogError_d63420, a_format, Unk00, unk08, unk20, CharacterHandle_d5d420, name, StringNode_d5d420, data, g_str_1a2c438: GUESS(low) STANDIN
// ExecuteTag_d5d420, Execute, IsActionTag, Unk02, Unk03, a_sprite, Frame_d5d420, tags, count, unk0C: GUESS(low) STANDIN
// SpriteDef_d5d420, GetPlaylist, Unk01, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, LoadingInfo_d5d420, frameCount, unk24, finished: GUESS(low) STANDIN
// MovieRoot_d5d420, Helper_d46c50, actions, ActionQueue_d5d420, StartNewSession_d53920, currentSession, unkA4, lastSession, a_previous, a_session: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class GFxSprite_d5d420;

class ExecuteTag_d5d420
{
public:
    virtual void Unk00();                                    // 00
    virtual void Execute(GFxSprite_d5d420* a_sprite);        // 01
    virtual void Unk02();                                    // 02
    virtual void Unk03();                                    // 03
    virtual bool IsActionTag() const;                        // 04
};

// The tags of one frame.
struct Frame_d5d420
{
    ExecuteTag_d5d420** tags;  // 00
    std::uint32_t count;       // 08
    std::uint32_t unk0C;       // 0C
};

class SpriteDef_d5d420
{
public:
    virtual void Unk00();                                                // 00
    virtual void Unk01();                                                // 01
    virtual void Unk02();                                                // 02
    virtual void Unk03();                                                // 03
    virtual void Unk04();                                                // 04
    virtual void Unk05();                                                // 05
    virtual void Unk06();                                                // 06
    virtual void Unk07();                                                // 07
    virtual void Unk08();                                                // 08
    virtual void Unk09();                                                // 09
    virtual std::uint32_t GetFrameCount() const;                         // 0A
    virtual Frame_d5d420 GetPlaylist(std::uint32_t a_frame) const;       // 0B
};

struct LoadingInfo_d5d420
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t frameCount;  // 20
    std::uint32_t unk24;       // 24
    bool finished;             // 28
};

struct ActionQueue_d5d420
{
    // Opens a new session and returns its id; the previous one is written out when asked for.
    std::uint32_t StartNewSession_d53920(std::uint32_t* a_previous);

    std::uint8_t unk00[0xA0];      // 00
    std::uint32_t currentSession;  // A0
    std::uint32_t unkA4;           // A4
    std::uint32_t lastSession;     // A8
};

struct MovieRoot_d5d420
{
    void Helper_d46c50(std::uint32_t a_session);

    std::uint8_t unk00[0x2510];  // 0000
    ActionQueue_d5d420 actions;  // 2510
};

struct StringNode_d5d420
{
    const char* data;  // 00
};

struct CharacterHandle_d5d420
{
    std::uint8_t unk00[0x18];  // 00
    StringNode_d5d420* name;   // 18
};

extern const char g_str_1a2c438[];

class Head_d5d420
{
public:
    virtual void Unk00();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class LogBase_d5d420
{
public:
    virtual void Unk00();  // 00

    void LogError_d63420(const char* a_format, ...) const;
};

class GFxSprite_d5d420 : public Head_d5d420, public LogBase_d5d420
{
public:
    void CallFrame_d5d420(std::uint32_t a_frame);
    CharacterHandle_d5d420* CreateHandle_d31c90() const;

    CharacterHandle_d5d420* GetHandle() const { return handle ? handle : CreateHandle_d31c90(); }

    std::uint32_t GetFrameCount() const
    {
        if (loadingInfo && !loadingInfo->finished) {
            return loadingInfo->frameCount;
        }
        return def->GetFrameCount();
    }

    std::uint8_t unk20[0xB0];              // 20
    CharacterHandle_d5d420* handle;        // D0
    std::uint8_t unkD8[0x38];              // D8
    SpriteDef_d5d420* def;                 // 110
    MovieRoot_d5d420* movieRoot;           // 118
    std::uint8_t unk120[0x1F0];            // 120
    LoadingInfo_d5d420* loadingInfo;       // 310
};
