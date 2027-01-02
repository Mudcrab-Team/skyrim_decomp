// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1235850 Function1235850
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_1235850.h"

#include <cmath>

static constexpr float kPi = 3.1415927410125732421875f;
static constexpr float kNegPi = -3.1415927410125732421875f;
static constexpr float kTwoPi = 6.283185482025146484375f;

// Populates query info from the actor and target interfaces and wraps the relative Z angle to [-pi, pi].
static inline bool PrepareInfo_1235850(Owner_1235850* a_self, Info_1235850* a_info)
{
    a_info->kind = 1;

    Vec3_1235850 dir;
    a_self->actor->GetDirection(&dir);
    ConvertDirection_1235850(&dir, &a_info->vec04);

    const float speed = a_self->actor->GetSpeed();
    a_info->vec04.x *= speed;
    a_info->vec04.y *= speed;
    a_info->vec04.z *= speed;

    const float yawRate = a_self->actor->GetYawRate();
    a_info->vec10 = Vec3_1235850(0.0f, 0.0f, yawRate);
    a_info->vec40 = g_zeroPoint331c458;
    a_info->vec1C = g_zeroPoint331c458;
    a_info->vec34 = Vec3_1235850(0.0f, 0.0f, 0.0f);

    if (!a_self->target->GetAngles(&a_info->vec28)) {
        return false;
    }

    a_info->vec28.x = 0.0f;
    a_info->vec28.y -= a_self->angleY;
    a_info->vec28.z -= a_self->angleZ;
    if (a_info->vec28.z > kPi) {
        a_info->vec28.z = std::fmodf(a_info->vec28.z - kNegPi, kTwoPi) - kPi;
    } else if (!(a_info->vec28.z >= kNegPi)) {
        a_info->vec28.z = std::fmodf(a_info->vec28.z - kNegPi, kTwoPi) + kPi;
    }

    return true;
}

// Multiplies a 3x3 matrix by a 3D vector.
static inline Vec3_1235850 MultiplyMatVec_1235850(const Mat3_1235850& a_mat, const Vec3_1235850& a_vec)
{
    return Vec3_1235850(
        a_mat.entry[0][0] * a_vec.x + a_mat.entry[0][1] * a_vec.y + a_mat.entry[0][2] * a_vec.z,
        a_mat.entry[1][0] * a_vec.x + a_mat.entry[1][1] * a_vec.y + a_mat.entry[1][2] * a_vec.z,
        a_mat.entry[2][0] * a_vec.x + a_mat.entry[2][1] * a_vec.y + a_mat.entry[2][2] * a_vec.z);
}

// Transforms the candidate offset into world space, checks target radius, and commits the selection.
static inline bool TryCommitSelection_1235850(Owner_1235850* a_self, Source_1235850* a_source, void* a_out)
{
    Mat3_1235850 mat;
    GetRotationMatrix_1235850(a_self->actor, &mat);

    const Vec3_1235850 rotated = MultiplyMatVec_1235850(mat, a_source->offset);
    const Vec3_1235850 worldPos(rotated.x + a_self->pos.x, rotated.y + a_self->pos.y, rotated.z + a_self->pos.z);

    Vec3_1235850 targetPos;
    float        radius;
    Vec3_1235850 targetAngles;
    const bool   committed =
        a_self->target->GetPositionAndRadius(&targetPos, &radius) && a_self->target->GetAngles(&targetAngles);

    if (committed) {
        const float dx = worldPos.x - targetPos.x;
        const float dy = worldPos.y - targetPos.y;
        const float dz = worldPos.z - targetPos.z;
        const float distSq = dy * dy + dx * dx + dz * dz;

        Vec3_1235850 commitPos;
        if (radius * radius >= distSq) {
            commitPos = worldPos;
        } else {
            commitPos = a_self->pos;
        }

        CommitSelection_1235850(a_out, a_source, &commitPos, &targetAngles, &g_zeroPoint331c458, &g_zeroPoint331c458);
    }

    return committed;
}

// Prepares query info, evaluates the selector, commits the selection on match, and notifies failure if commit fails.
bool Function1235850(Owner_1235850* a_self, Selector_1235850* a_selector, Source_1235850* a_source, void* a_out)
{
    Info_1235850 info;
    bool         result = false;
    if (PrepareInfo_1235850(a_self, &info)) {
        if (a_selector->Select(&info, GetFilter_1235850(), a_source)) {
            result = TryCommitSelection_1235850(a_self, a_source, a_out);
            if (!result) {
                a_selector->OnFailure();
            }
        }
    }
    return result;
}
