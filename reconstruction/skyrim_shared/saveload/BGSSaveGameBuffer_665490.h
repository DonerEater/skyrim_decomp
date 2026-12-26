// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::Function665490: GUESS(low)
// SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only.
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, bufferSize, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;
class TESObjectREFR;
class Actor;

// Partial view of BGSSaveGameBuffer: the three virtual getters and the two methods this unit uses; the data members are not read here.
class BGSSaveGameBuffer
{
public:
	virtual ~BGSSaveGameBuffer();      // 00
	virtual TESForm* GetForm();        // 01
	virtual TESObjectREFR* GetReference();  // 02
	virtual Actor* GetActor();         // 03
	void Function665490();              // compared: 0x665490

	void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);

	// Community layout; this unit does not read these members.
	std::uint8_t* buffer;          // 08
	std::uint32_t bufferSize;      // 10
	std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
