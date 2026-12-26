// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaa6f00 Functionaa6f00
// Adapted bodies: none
// Functionaa6f00, Obj_aa6f00, Stream_aa6f00, ErrorVtbl_aa6f00, Error_aa6f00, g_error_aa6f00, g_str0_aa6f00, g_str1_aa6f00, g_str2_aa6f00, g_str3_aa6f00, g_str4_aa6f00, g_str5_aa6f00, g_str6_aa6f00, g_str7_aa6f00, g_str8_aa6f00, g_file_aa6f00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Obj_aa6f00
{
	std::uint8_t unk00[0x0A];
	std::int16_t refCount0A;
};

struct Stream_aa6f00
{
	std::uint64_t f00;
	std::uint64_t f08;
	std::uint64_t f10;
	std::uint64_t f18;

	Stream_aa6f00(char* a_buf, std::int32_t a_size);
	void Close();

	Stream_aa6f00& operator<<(const char* a_text);
	Stream_aa6f00& operator<<(const void* a_ptr);
	Stream_aa6f00& operator<<(std::int32_t a_val);
};

struct Error_aa6f00;

struct ErrorVtbl_aa6f00
{
	std::uint8_t unk00[0x18];
	std::int32_t (*report)(Error_aa6f00* a_err, std::int32_t a_type, std::uint32_t a_id, const char* a_msg, const char* a_file, std::int32_t a_line);
};

struct Error_aa6f00
{
	ErrorVtbl_aa6f00* vtable;
};

extern Error_aa6f00* g_error_aa6f00;
extern const char g_str0_aa6f00[];
extern const char g_str1_aa6f00[];
extern const char g_str2_aa6f00[];
extern const char g_str3_aa6f00[];
extern const char g_str4_aa6f00[];
extern const char g_str5_aa6f00[];
extern const char g_str6_aa6f00[];
extern const char g_str7_aa6f00[];
extern const char g_str8_aa6f00[];
extern const char g_file_aa6f00[];

void Functionaa6f00(Obj_aa6f00* a_obj, const char* a_label);
