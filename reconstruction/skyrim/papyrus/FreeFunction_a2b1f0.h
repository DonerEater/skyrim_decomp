// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string and the name lookup come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IncrementSkillFromPapyrus, PlayerCharacter::IncrementSkill: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, BSScript::IVirtualMachine, BSScript::IVirtualMachine::SetLinkedCallback, BSScript::IVirtualMachine::TraceStack, a_callback, a_severity, a_count, a_skill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs
// Function118990: GUESS(low); CrashLogger calls it sprintf_s, and the accepted unit bsinput/BSWin32AwardsSystemUtility_159f200.h uses this name
// kOneHanded, kEnchanting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); two values of ActorValue
// g_player3230778, kFormat199f678, kMessageCapacity, kSeverityError, IsSkill, a_actorValue, a_skillName, a_vm, a_stackId, a_buffer, a_size, a_format, a_text, skill, message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../unmapped/support/FreeFunction_443320.h"

// The first and the last skill among the actor values.
constexpr std::int32_t kOneHanded = 6;
constexpr std::int32_t kEnchanting = 23;

// Tells whether an actor value is a skill.
inline bool IsSkill(std::int32_t a_actorValue)
{
    return a_actorValue >= kOneHanded && a_actorValue <= kEnchanting;
}

constexpr std::size_t kMessageCapacity = 0x100;
constexpr std::uint32_t kSeverityError = 2;

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                                                      // 00
        virtual void SetLinkedCallback(void* a_callback);                                                // 01
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

class PlayerCharacter
{
public:
    void IncrementSkill(std::int32_t a_skill, std::uint32_t a_count);  // callee at 0x749a20
};

extern PlayerCharacter* g_player3230778;

// The error for a name that isn't a skill.
extern const char kFormat199f678[];

// Writes formatted text into a buffer of the given size.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// Raises the named skill of the player. A name that is no skill is reported as an error.
void IncrementSkillFromPapyrus(const BSFixedString& a_skillName, std::uint32_t a_count, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId);  // compared: 0xa2b1f0
