// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaa6f00 Functionaa6f00
// Adapted bodies: none
// Functionaa6f00, Obj_aa6f00, Stream_aa6f00, ErrorVtbl_aa6f00, Error_aa6f00, g_error_aa6f00, g_str0_aa6f00, g_str1_aa6f00, g_str2_aa6f00, g_str3_aa6f00, g_str4_aa6f00, g_str5_aa6f00, g_str6_aa6f00, g_str7_aa6f00, g_str8_aa6f00, g_file_aa6f00: GUESS(low) STANDIN
#include "FreeFunction_aa6f00.h"

#include <intrin.h>

// guess: formats a diagnostic message for a_obj into a 512-byte stack buffer, reports it via g_error_aa6f00, and breaks if requested.
void Functionaa6f00(Obj_aa6f00* a_obj, const char* a_label)
{
	char buf[512];
	Stream_aa6f00 stream(buf, 512);
	stream << g_str0_aa6f00 << a_obj << g_str1_aa6f00 << static_cast<std::int32_t>(a_obj->refCount0A)
		   << g_str2_aa6f00 << a_label << g_str3_aa6f00 << g_str4_aa6f00 << g_str5_aa6f00
		   << g_str6_aa6f00 << g_str7_aa6f00 << g_str8_aa6f00;

	if (g_error_aa6f00->vtable->report(g_error_aa6f00, 3, 0x2C66F2D8u, buf, g_file_aa6f00, 33)) {
		// Trigger debugger breakpoint when the error handler requests one.
		__debugbreak();
	}
	stream.Close();
}
