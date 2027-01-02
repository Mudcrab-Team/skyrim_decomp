// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0x1189430 Renderer_1189430::Function1189430
#include "FreeFunction_1189430.h"

// Unbinds D3D11 pipeline state, tears down tracked textures and render targets, clears cached object arrays, and flushes pending releases.
void Renderer_1189430::Function1189430()
{
    if (device != nullptr) {
        std::uint32_t zeroUint = 0;
        void*         nullPtr = nullptr;
        void*         nullSamplers[2] = { nullptr, nullptr };
        void*         nullResources[2] = { nullptr, nullptr };

        context->VSSetShader(nullptr, nullptr, 0);
        context->VSSetConstantBuffers(0, 1, &nullPtr);
        context->PSSetConstantBuffers(0, 1, &nullPtr);
        context->PSSetSamplers(0, 2, nullSamplers);
        context->PSSetShaderResources(0, 2, nullResources);
        context->RSSetState(nullptr);
        context->OMSetBlendState(nullptr, nullptr, 0xFFFFFFFFu);
        context->OMSetDepthStencilState(nullptr, 0);
        context->IASetIndexBuffer(nullptr, 0, 0);
        context->IASetInputLayout(nullptr);
        context->IASetVertexBuffers(0, 1, &nullPtr, &zeroUint, &zeroUint);
        context->PSSetShader(nullptr, nullptr, 0);
        context->VSSetShader(nullptr, nullptr, 0);
    }

    {
        SectionGuard_1189430 guard(lock);

        while (textures.next != &textures) {
            Texture_1189430* const tex = static_cast<Texture_1189430*>(textures.next);
            tex->Detach();
        }

        while (renderTargets.next != &renderTargets) {
            RenderTarget_1189430* const rt = static_cast<RenderTarget_1189430*>(renderTargets.next);
            rt->Detach();
        }
    }

    array760.Resize(&array760, 0);
    array778.Resize(&array778, 0);

    device = nullptr;
    context = nullptr;

    if (active) {
        ReleaseResources();
    }

    ReleasePending();
}
