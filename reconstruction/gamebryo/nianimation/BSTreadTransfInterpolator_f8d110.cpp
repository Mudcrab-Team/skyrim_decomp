// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8d110 BSTreadTransfInterpolator::Update1
// Adapted bodies: none
#include "BSTreadTransfInterpolator_f8d110.h"

bool BSTreadTransfInterpolator::Update1(float a_time)
{
    NiFloatData* data = spLerpData;
    std::uint32_t numKeys = data->numKeys;
    KeyType type = data->type;
    std::uint8_t keySize = data->keySize;
    NiFloatKey* keys = data->keys;
    if (numKeys != 0) {
        std::uint32_t index = m_lastIndex;
        float value = InterpolateKey(a_time, keys, type, numKeys, index, keySize);
        m_lastIndex = index;
        const float lastValue = m_lastValue;
        if (a_time >= m_lastTime || value >= lastValue) {
            m_delta = value - lastValue;
        } else {
            m_delta = 1.0f - lastValue + value;
        }
        m_lastValue = value;
    }
    m_lastTime = a_time;
    return true;
}
