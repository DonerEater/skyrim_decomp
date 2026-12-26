// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1026a80 Function1026a80
// Adapted bodies: none
#include "FreeFunction_1026a80.h"

// Opens an output stream for the target filename and writes image data to it.
std::int32_t Function1026a80(ImageOwner_1026a80* a_self, std::uint32_t a_flags, void* a_guid, const wchar_t* a_filename)
{
	if (!a_filename) {
		return static_cast<std::int32_t>(0x80070057u);
	}
	if (!a_self->data28) {
		return static_cast<std::int32_t>(0x80004003u);
	}

	Factory_1026a80* const factory = GetFactory_1026a80();
	if (!factory) {
		return static_cast<std::int32_t>(0x80004002u);
	}

	StreamPtr_1026a80 stream;
	std::int32_t hr = factory->CreateStream(&stream.ptr00);
	if (hr < 0) {
		return hr;
	}

	hr = stream.ptr00->InitializeFromFilename(a_filename, 0x40000000u);
	if (hr < 0) {
		return hr;
	}

	hr = SaveToStream_1026a80(a_self, a_flags, a_guid, stream.ptr00);
	if (hr < 0) {
		return hr;
	}

	return 0;
}
