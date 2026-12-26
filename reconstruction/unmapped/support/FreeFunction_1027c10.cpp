// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_1027690.h, ComPtr.h, TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp; what happens when the option is refused is written from the listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_EncodeSingleFrame, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// 0x1027c10 DirectX::_EncodeSingleFrame
// CI hash: 0x1027c10 ?_EncodeSingleFrame@DirectX@@YAHAEBUImage@1@IAEBUGUID@1@PEAUIStream@1@@Z
#include "FreeFunction_1027c10.h"

#include <cstring>

namespace DirectX
{
// Encodes one picture in the given container format and writes the image file into the stream.
HRESULT _EncodeSingleFrame( const Image& image, std::uint32_t flags, const GUID& containerFormat, IStream* stream )
{
    if ( !stream )
        return E_INVALIDARG;

    // Initialize WIC
    IWICImagingFactory* pWIC = _GetWIC();
    if ( !pWIC )
        return E_NOINTERFACE;

    ComPtr<IWICBitmapEncoder> encoder;
    HRESULT hr = pWIC->CreateEncoder( containerFormat, 0, encoder.GetAddressOf() );
    if ( hr < 0 )
        return hr;

    hr = encoder->Initialize( stream, WICBitmapEncoderNoCache );
    if ( hr < 0 )
        return hr;

    ComPtr<IWICBitmapFrameEncode> frame;
    ComPtr<IPropertyBag2> props;
    hr = encoder->CreateNewFrame( frame.GetAddressOf(), props.GetAddressOf() );
    if ( hr < 0 )
        return hr;

    if ( std::memcmp( &containerFormat, &GUID_ContainerFormatBmp, sizeof(WICPixelFormatGUID) ) == 0 )
    {
        // Opt-in to the WIC2 support for writing 32-bit Windows BMP files with an alpha channel
        PROPBAG2 option = { 0 };
        option.pstrName = L"EnableV5Header32bppBGRA";

        VARIANT varValue;
        varValue.vt = VT_BOOL;
        varValue.boolVal = VARIANT_TRUE;

        // A refusal is no error here: the picture is then written without options
        if ( props->Write( 1, &option, &varValue ) < 0 )
            props.Clear();
    }

    // The game's copy of this helper takes neither the container format nor a wished pixel format
    const HRESULT written = _EncodeImage( image, flags, frame.Get(), props.Get() );
    if ( written < 0 )
        return written;

    hr = encoder->Commit();
    if ( hr < 0 )
        return hr;

    return S_OK;
}
}  // namespace DirectX
