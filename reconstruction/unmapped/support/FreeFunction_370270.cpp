// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged units of this project; sibling sources through them; the pinned image listing).
// Code origin: written from the pinned image listing; the constructor of the decal data and the random number helper are adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x370270 ConsoleFunc::handler::AddDecal
// Adapted bodies: DECAL_CREATION_DATA::DECAL_CREATION_DATA from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (CC0-1.0), through the merged skyrim_shared/actors/Actor_6cd850.h; RandomFloat from the merged contrib_explosion/Explosion_7e8080.cpp
#include "FreeFunction_370270.h"

#include <cmath>

namespace
{
constexpr float         kTwoPi = 6.2831855f;      // one full turn in radians
constexpr float         kSubtextureCount = 4.0f;  // the pictures in one decal texture
constexpr float         kDecalDepth = 1000.0f;
constexpr float         kDecalAngle = 90.0f;
constexpr std::uint32_t kBodyPartBits = 0x7E;     // set for a decal on an actor

// A random number between two bounds.
inline float RandomFloat(RandomGenerator370270* a_generator, float a_minimum, float a_maximum)
{
    constexpr float     kStep = 2.3283064365386963e-10f;  // one over 2 to the 32
    const std::uint32_t value = GetRandomNumber(a_generator, 0xFFFFFFFF);
    return static_cast<float>(value) * (a_maximum - a_minimum) * kStep + a_minimum;
}
}

// Throws a decal from the camera at the chosen reference, with the picture that the player's weapon would leave on it.
bool ConsoleFunc::handler::AddDecal(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                                    double&, std::uint32_t&)
{
    const NiCamera* const camera = g_worldSceneGraph3230740->camera;
    DECAL_CREATION_DATA   data;
    data.origin = camera->m_kWorld.m_Translate;
    if (a_thisObj) {
        TESObjectCELL* const cell = a_thisObj->GetParentCell();
        if (a_thisObj->Get3D2()) {
            const BSGeometry* const geometry = static_cast<BSGeometry*>(a_thisObj->Get3D2());
            TESObjectWEAP* const    weapon = g_player3230778->GetEquippedWeapon(false);
            BGSImpactData*          impact;
            if (a_thisObj->AsActor()) {
                const BGSMaterialType* const material = static_cast<Actor*>(a_thisObj)->race->bloodImpactMaterial;
                BGSImpactDataSet* const      impacts = weapon ? weapon->GetImpactDataSet() : nullptr;
                impact = impacts ? impacts->GetImpactData(material) : nullptr;
            } else {
                impact = weapon ? weapon->GetImpactDataByID(0) : nullptr;
            }
            BGSTextureSet* texture = impact ? impact->GetDecalTextureSet() : nullptr;
            if (!texture) {
                impact = g_defaultImpactDataSet31df608->GetImpactDataByID(0);
                texture = impact ? impact->GetDecalTextureSet() : nullptr;
            }
            data.texSet = texture;
            if (a_thisObj->AsActor()) {
                data.unkB0 |= kBodyPartBits;
            }
            data.unk48 = -1;

            const NiMatrix3& view = camera->m_kWorld.m_Rotate;
            NiPoint3         direction;
            direction.x = view.entry[0][0];
            direction.y = view.entry[1][0];
            direction.z = view.entry[2][0];
            if (!geometry->GetSkinInstance() && !a_thisObj->AsActor()) {
                direction = NiPoint3(-direction.x, -direction.y, -direction.z);
            }
            NiMatrix3 rotation;
            GetRotationZToVectorTranspose(direction, rotation);
            const float     angle = RandomFloat(RandomGenerator370270::GetSingleton(), 0.0f, kTwoPi);
            const float     sine = std::sin(angle);
            const float     cosine = std::cos(angle);
            const NiMatrix3 turn = { { { cosine, sine, 0.0f }, { -sine, cosine, 0.0f }, { 0.0f, 0.0f, 1.0f } } };
            data.rotation = rotation * turn;
            const float picture = std::floor(RandomFloat(RandomGenerator370270::GetSingleton(), 0.0f, kSubtextureCount));
            data.subtextureIndex = static_cast<std::uint8_t>(static_cast<int>(picture));
            // NOTE: original uses the impact without a test, also when the default set has none.
            data.width = data.height = RandomFloat(RandomGenerator370270::GetSingleton(), impact->minWidth, impact->maxWidth);
            data.depth = kDecalDepth;
            data.angleThreshold = kDecalAngle;
            data.direction = direction;
            if (!geometry->GetSkinInstance() && !a_thisObj->AsActor()) {
                data.avObj = a_thisObj->Get3D2();
            } else {
                data.objRef = a_thisObj->CreateRefHandle();
            }
            cell->AddDecal(data, true);
        }
    } else if (g_tes32303b8->worldSpace) {
        // NOTE: original looks the cell up and does nothing with it.
        g_tes32303b8->GetCurrentCell();
    }
    return true;
}
