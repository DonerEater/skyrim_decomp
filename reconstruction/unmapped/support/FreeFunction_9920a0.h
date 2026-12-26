// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlaySound, SoundHandle9920a0::SetOutputModel, SoundHandle9920a0::Play, AudioManager9920a0::BuildSoundDataFromDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundHandle9920a0, SoundHandle9920a0::SoundHandle9920a0, AudioManager9920a0, Form9920a0, Descriptor9920a0, OutputModel9920a0, Sound9920a0, DescriptorForm9920a0, OutputModelForm9920a0, SoundForm9920a0, SoundRequest9920a0, SoundPlayer9920a0, FindDescriptor559a70, GetAudioManagercca610, GetDefaultObject154440, LookupByEditorID1e5a30, g_soundPlayer31a57a0, kSoundFormType9920a0, kMenuOutputModel9920a0, id, isValid, state, unk00, unk1B, formType, sound, unk08, handle, form, request, descriptor, a_name, a_index, a_handle, a_descriptor, a_flags, a_model, a_request, a_unk2, Slot00, Play: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Form9920a0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(Form9920a0, formType) == 0x1A, "Form9920a0::formType offset");
static_assert(sizeof(Form9920a0) == 0x20, "Form9920a0 size");

struct Descriptor9920a0
{
    void* unk00;  // 00
};

struct OutputModel9920a0
{
    void* unk00;  // 00
};

struct Sound9920a0
{
    void* unk00;  // 00
};

struct DescriptorForm9920a0 : Form9920a0, Descriptor9920a0
{
};

struct OutputModelForm9920a0 : Form9920a0, OutputModel9920a0
{
};

struct SoundForm9920a0 : Form9920a0, Sound9920a0
{
};

// Stands for a sound that is being played.
struct SoundHandle9920a0
{
    SoundHandle9920a0() : id(0xFFFFFFFF), isValid(false), state(0) {}

    void SetOutputModel(OutputModel9920a0* a_model);  // callee at 0xcc97e0
    bool Play();                                      // callee at 0xcc95d0

    std::uint32_t id;       // 0
    bool          isValid;  // 4
    std::uint32_t state;    // 8
};
static_assert(offsetof(SoundHandle9920a0, state) == 0x8, "SoundHandle9920a0::state offset");

struct AudioManager9920a0
{
    bool BuildSoundDataFromDescriptor(SoundHandle9920a0& a_handle, Descriptor9920a0* a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

struct SoundRequest9920a0
{
    Sound9920a0*  sound;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(SoundRequest9920a0, unk08) == 0x08, "SoundRequest9920a0::unk08 offset");

class SoundPlayer9920a0
{
public:
    virtual void Slot00();                                                            // 00
    virtual void Play(const SoundRequest9920a0& a_request, std::uint32_t a_unk2);  // 01
};

extern SoundPlayer9920a0* g_soundPlayer31a57a0;  // data at 0x31a57a0

constexpr std::uint8_t  kSoundFormType9920a0 = 0x6D;
constexpr std::uint32_t kMenuOutputModel9920a0 = 0x97;

DescriptorForm9920a0* FindDescriptor559a70(const char* a_name);           // callee at 0x559a70
AudioManager9920a0*   GetAudioManagercca610();                            // callee at 0xcca610
Form9920a0*           GetDefaultObject154440(std::uint32_t a_index);      // callee at 0x154440
Form9920a0*           LookupByEditorID1e5a30(const char* a_name);         // callee at 0x1e5a30

void PlaySound(const char* a_name);  // compared: 0x9920a0
