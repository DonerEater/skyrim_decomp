// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStringT_5ed020, BSFixedString_5ed020, SpeakerForm_5ed020, Speaker_5ed020, TopicInfo_5ed020, Response_5ed020, DialogueResponse_5ed020, GetResponseText_5ed020, GetTopicSpeaker_5ed020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSStringT_5ed020 {
    BSStringT_5ed020() : data(nullptr), size(0), capacity(0) {}
    ~BSStringT_5ed020();  // callee at 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_len = 0);  // callee at 0x10d710

    char* data;              // 0x00
    std::uint16_t size;      // 0x08
    std::uint16_t capacity;  // 0x0A
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(BSStringT_5ed020) == 0x10, "BSStringT_5ed020 size");

struct BSFixedString_5ed020 {
    BSFixedString_5ed020() : data(nullptr) {}
    ~BSFixedString_5ed020();  // callee at 0xeb1100

    BSFixedString_5ed020& operator=(const char* a_text);  // callee at 0xeb1120

    const char* data;  // 0x00
};
static_assert(sizeof(BSFixedString_5ed020) == 0x08, "BSFixedString_5ed020 size");

struct SpeakerForm_5ed020 {
    virtual ~SpeakerForm_5ed020();  // 0x00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void* GetVoiceType();  // 0x248 (slot 0x49)
};

struct Speaker_5ed020 {
    std::uint8_t unk00[0x40];      // 0x00
    SpeakerForm_5ed020* baseForm;  // 0x40
};
static_assert(offsetof(Speaker_5ed020, baseForm) == 0x40, "baseForm offset");

struct TopicInfo_5ed020 {
    std::uint8_t unk00[0x3C];  // 0x00
    std::uint16_t flags;       // 0x3C
};
static_assert(offsetof(TopicInfo_5ed020, flags) == 0x3C, "flags offset");

struct Response_5ed020 {
    void BuildVoicePath(char* a_buf, void* a_voiceType, void* a_topic, TopicInfo_5ed020* a_info);  // callee at 0x3ed0b0

    std::uint32_t emotionType;   // 0x00
    std::uint32_t emotionValue;  // 0x04
    std::uint8_t unk08[0x10];    // 0x08
    void* voiceSound;            // 0x18
    bool useEmotion;             // 0x20
    std::uint8_t unk21[0x0F];    // 0x21
    void* speakerIdle;           // 0x30
    void* listenerIdle;          // 0x38
};
static_assert(offsetof(Response_5ed020, voiceSound) == 0x18, "voiceSound offset");
static_assert(offsetof(Response_5ed020, useEmotion) == 0x20, "useEmotion offset");
static_assert(offsetof(Response_5ed020, speakerIdle) == 0x30, "speakerIdle offset");
static_assert(offsetof(Response_5ed020, listenerIdle) == 0x38, "listenerIdle offset");

struct DialogueResponse_5ed020 {
    // Initializes a dialogue response entry from topic info, speaker, and response record data.
    DialogueResponse_5ed020(
        void* a_topic,
        TopicInfo_5ed020* a_info,
        Speaker_5ed020* a_speaker,
        Response_5ed020* a_response);  // compared: 0x5ed020

    BSStringT_5ed020 text;           // 0x00
    std::uint32_t emotionType;       // 0x10
    std::uint32_t emotionValue;      // 0x14
    BSFixedString_5ed020 voicePath;  // 0x18
    void* speakerIdle;               // 0x20
    void* listenerIdle;              // 0x28
    void* voiceSound;                // 0x30
    bool useEmotion;                 // 0x38
    bool soundLip;                   // 0x39
};
static_assert(offsetof(DialogueResponse_5ed020, emotionType) == 0x10, "emotionType offset");
static_assert(offsetof(DialogueResponse_5ed020, voicePath) == 0x18, "voicePath offset");
static_assert(offsetof(DialogueResponse_5ed020, speakerIdle) == 0x20, "speakerIdle offset");
static_assert(offsetof(DialogueResponse_5ed020, voiceSound) == 0x30, "voiceSound offset");
static_assert(offsetof(DialogueResponse_5ed020, useEmotion) == 0x38, "useEmotion offset");
static_assert(offsetof(DialogueResponse_5ed020, soundLip) == 0x39, "soundLip offset");

const char* GetResponseText_5ed020(Response_5ed020* a_response);      // callee at 0x3eccf0
SpeakerForm_5ed020* GetTopicSpeaker_5ed020(TopicInfo_5ed020* a_info); // callee at 0x5ed570
