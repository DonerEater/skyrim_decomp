// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1026330 Function1026330
// Adapted bodies: none
#include "FreeFunction_1026330.h"

// Opens a WIC bitmap decoder for a filename, fetches frame 0, and extracts image metadata.
std::int32_t Function1026330(const wchar_t* a_filename, std::uint32_t a_flags, void* a_outMetadata)
{
	if (!a_filename) {
		return static_cast<std::int32_t>(0x80070057u);
	}

	ImagingFactory_1026330* const factory = GetWICFactory_1026330();
	if (!factory) {
		return static_cast<std::int32_t>(0x80004002u);
	}

	ComPtr_1026330<BitmapDecoder_1026330> decoder;
	std::int32_t hr = factory->CreateDecoderFromFilename(
		a_filename,
		nullptr,
		0x80000000u,
		0u,
		decoder.ReleaseAndGetAddressOf());
	if (hr < 0) {
		return hr;
	}

	ComPtr_1026330<FrameDecode_1026330> frame;
	hr = decoder->GetFrame(0u, frame.ReleaseAndGetAddressOf());
	if (hr < 0) {
		return hr;
	}

	hr = DecodeMetadata_1026330(a_flags, decoder.Get(), frame.Get(), a_outMetadata, nullptr);
	if (hr < 0) {
		return hr;
	}

	return 0;
}
