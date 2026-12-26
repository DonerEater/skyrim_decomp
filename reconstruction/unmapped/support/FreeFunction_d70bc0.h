// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond70bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LocaleChars_d70bc0
{
	std::uint8_t unk00[0x20];
	std::uint32_t plusChar20;
	std::uint32_t minusChar24;
};

static_assert(offsetof(LocaleChars_d70bc0, plusChar20) == 0x20, "LocaleChars_d70bc0::plusChar20");
static_assert(offsetof(LocaleChars_d70bc0, minusChar24) == 0x24, "LocaleChars_d70bc0::minusChar24");

class LocaleProvider_d70bc0
{
public:
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual LocaleChars_d70bc0* GetLocaleChars() = 0;
};

struct FormatParent_d70bc0
{
	std::uint8_t unk00[0x20];
	LocaleProvider_d70bc0* locale20;
};

static_assert(offsetof(FormatParent_d70bc0, locale20) == 0x20, "FormatParent_d70bc0::locale20");

struct Formatter_d70bc0
{
	std::uint64_t unk00;
	FormatParent_d70bc0* parent08;
	std::uint8_t unk10[0x18];
	char* cursor28;
	std::uint8_t unk30[0x18];
	std::uint64_t buffer48;
};

static_assert(offsetof(Formatter_d70bc0, parent08) == 0x08, "Formatter_d70bc0::parent08");
static_assert(offsetof(Formatter_d70bc0, cursor28) == 0x28, "Formatter_d70bc0::cursor28");
static_assert(offsetof(Formatter_d70bc0, buffer48) == 0x48, "Formatter_d70bc0::buffer48");

char* PrependChar_d70bc0(std::uint64_t* a_buf, char* a_cursor, std::uint32_t a_codePoint);

void Functiond70bc0(Formatter_d70bc0* a_self, bool a_negative, bool a_showPlus);  // compared: 0xd70bc0
