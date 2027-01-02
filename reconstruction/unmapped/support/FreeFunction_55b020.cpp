// Source exposure: mixed (the pinned image listing; 2013 map names; through BSTArray_ce0a20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x55b020 Function55b020
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::AddUnchecked after it, BSTArray::ConstructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which the function calls; the bodies stand in BSTArray_ce0a20.h
#include "FreeFunction_55b020.h"

// Adds the leaves of every instance to the batch, at each level of detail that its distance to the eye can need.
void Function55b020(Batch_55b020* a_self, BSTArray<Instance_55b020, BSTArrayHeapAllocator>& a_instances, const Point3_55b020& a_eye)
{
    for (std::uint32_t i = 0; i < a_instances.QSize(); ++i) {
        const Instance_55b020& instance = a_instances[i];
        const std::uint32_t    key = instance.modelKey;
        Model_55b020           model;
        if (!a_self->models.GetAt(key, model)) {
            continue;
        }

        // Around the limit between two levels the leaves of both are added.
        const float         distance = (a_eye - instance.position).Length();
        const std::uint32_t firstLevel = GetLevel_55b020(distance - 2000.0f);
        const std::uint32_t lastLevel = GetLevel_55b020(distance + 500.0f);
        for (std::uint32_t level = firstLevel; level <= lastLevel; ++level) {
            if (level < model.count) {
                const Level_55b020& group = model.levels[level];
                for (std::uint32_t j = 0; j < group.count; ++j) {
                    const Point3_55b020 position = instance.rotation * (group.leaves[j].position * instance.scale) + instance.position;

                    Item_55b020 item;
                    item.x = FloatToHalf_55b020(position.x);
                    item.y = FloatToHalf_55b020(position.y);
                    item.z = FloatToHalf_55b020(position.z);
                    const float scale = group.leaves[j].scale * instance.scale;
                    item.scale = FloatToHalf_55b020(scale);
                    const float sine = sinf(group.leaves[j].angle);
                    const float cosine = cosf(group.leaves[j].angle);
                    item.cosine = FloatToHalf_55b020(cosine);
                    item.sine = FloatToHalf_55b020(sine);
                    item.level = FloatToHalf_55b020(static_cast<float>(level) + 0.5f);
                    item.texture = FloatToHalf_55b020(group.leaves[j].texture / g_textureCount_55b020);
                    a_self->items.Add(item);

                    const float leafDistance = (position - a_eye).Length();
                    a_self->order.AddUnchecked(DrawOrder_55b020(leafDistance, a_self->order.QSize()));
                    a_self->maxScale = scale > a_self->maxScale ? scale : a_self->maxScale;
                }
            }
        }
    }
}
