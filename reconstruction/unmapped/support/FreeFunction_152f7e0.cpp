// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x152f7e0 Function152f7e0
// Adapted bodies: none
#include "FreeFunction_152f7e0.h"

// Sets up the lens flare of a light, or of the sun when there is none given; false when nothing of it can be seen.
bool Function152f7e0(FlareEffect_152f7e0* a_effect, const Camera_152f7e0* a_camera, const Light_152f7e0* a_light)
{
    const Light_152f7e0* const     givenLight = a_light;
    const LensFlare_152f7e0* const flare = a_light ? a_light->lensFlareData : g_sunLensFlare_152f7e0;
    if (flare) {
        if (!a_light) {
            a_light = g_shadowSceneNode_152f7e0->sunLight;
        }
        const LightNode_152f7e0* const node = a_light->niLight;

        Point_152f7e0 position;
        if (!givenLight) {
            position = a_camera->translate + g_sunDirection_152f7e0;
            g_flareIntensity_152f7e0 = g_sunIntensity_152f7e0;
        } else {
            position = node->translate;
            g_flareIntensity_152f7e0 = 1.0f;
        }
        const Color_152f7e0 diffuse = a_light->niLight->diffuse;
        g_flareColor_152f7e0 = g_white_152f7e0.Lerp(diffuse, flare->colorInfluence);

        float screenX;
        float screenY;
        float screenZ;
        if (a_camera->WorldPtToScreenPt3(position, screenX, screenY, screenZ, kZeroTolerance_152f7e0)) {
            if (!givenLight) {
                screenZ = 1.0f;
            }

            const Point_152f7e0 forward = a_camera->GetForward().GetUnit();
            const Point_152f7e0 direction = !givenLight ? g_sunDirection_152f7e0 : position - a_camera->translate;
            if (givenLight) {
                const float beyond = Largest_152f7e0(direction.Length() - node->radius.x * flare->fadeDistRadiusScale, 0.0f);
                g_flareIntensity_152f7e0 = 1.0f - Smallest_152f7e0(beyond / g_fadeDistance_152f7e0, 1.0f);
            }

            a_effect->viewDot = forward.Dot(direction.GetUnit());
            if (a_effect->viewDot > 0.0f && g_flareIntensity_152f7e0 > 0.0f) {
                a_effect->pixelParam.Function152b0e0(1, screenX, screenY, screenZ, 0.0f);
                a_effect->angle = atan2f((screenY - 0.5f) * g_screenHeight_152f7e0 / g_screenWidth_152f7e0, screenX - 0.5f);
                return true;
            }
        }
    }
    return false;
}
