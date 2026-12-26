// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb3a20 Functioneb3a20
// Adapted bodies: none
#include "FreeFunction_eb3a20.h"

#include <cstring>

// Normalizes leading drive/relative path prefixes, copies into a stack buffer, resolves, and copies out.
std::uint32_t Functioneb3a20(void* a_self, const char* a_path, char* a_outPath, std::uint32_t a_flags, std::int32_t a_limit)
{
	if (!a_path || !a_path[0]) {
		return 0u;
	}

	const std::uint32_t limit = (a_limit != -1) ? static_cast<std::uint32_t>(a_limit) : 0xFFFFu;

	if (a_path[1] == ':') {
		a_flags |= 5u;
	} else if (a_path[0] == '.' && a_path[1] == '\\') {
		a_flags |= 4u;
		a_path += 2;
	}

	char buffer[260];
	if (a_path[0] == '\\') {
		strcpy_s(buffer, sizeof(buffer), a_path + 1);
	} else {
		strcpy_s(buffer, sizeof(buffer), a_path);
	}

	const std::uint32_t result = ResolvePath_eb3a20(a_self, buffer, a_flags, limit);
	if (a_outPath) {
		if (result == 0u) {
			a_outPath[0] = '\0';
		} else {
			strcpy_s(a_outPath, 260u, buffer);
		}
	}
	return result;
}
