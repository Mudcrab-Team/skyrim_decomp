// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed. Drafted from local instruction listings of the
// pinned image. Names are from CharmedBaryon/CommonLibSSE-NG b93280e (MIT).
// 0x2a9130 TESObjectLAND::CreateDuplicateForm
// 0x2aa2e0 TESObjectLAND::SetAltered
// 0x2ab550 TESObjectLAND::Function2ab550
#include "TESObjectLAND.h"

TESForm* TESObjectLAND::CreateDuplicateForm(bool a_createEditorID, void* a_arg2)
{
    (void)a_createEditorID;
    return dynamic_cast<TESObjectLAND*>(TESForm::CreateDuplicateForm(false, a_arg2));
}

void TESObjectLAND::SetAltered(bool a_set)
{
    TESForm::SetAltered(a_set);
    if (a_set && parentCell) {
        parentCell->SetAltered(true);
    }
}

inline float TESObjectLAND::GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_idx, std::uint16_t a_texIdx) const
{
    float pct = 0.0f;
    if (a_quad < 4 && a_idx < 289 && a_texIdx < 5 && loadedData) {
        pct = static_cast<float>(loadedData->texturePercents[a_quad][a_idx][a_texIdx]) * (1.0f / 255.0f);
    }
    return pct;
}

void TESObjectLAND::Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx)
{
    if (a_quad >= 4 || a_texIdx >= 5 || !loadedData) {
        return;
    }

    TESLandTexture* oldBase                    = loadedData->baseTextures[a_quad];
    loadedData->baseTextures[a_quad]           = loadedData->quadTextures[a_quad][a_texIdx];
    loadedData->quadTextures[a_quad][a_texIdx] = oldBase;

    for (std::uint16_t idx = 0; idx < 289; ++idx) {
        float sum = 0.0f;
        for (std::uint16_t i = 0; i < 5; ++i) {
            sum += GetTexturePercent(a_quad, idx, i);
        }
        const float rem = (1.0f - sum > 0.0f) ? (1.0f - sum) : 0.0f;
        loadedData->texturePercents[a_quad][idx][a_texIdx] = static_cast<std::uint8_t>(rem * 255.0f);
    }
}
