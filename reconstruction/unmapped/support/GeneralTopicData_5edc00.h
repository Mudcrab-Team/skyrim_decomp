// Source exposure: mixed (the pinned image listing; the public CrashLogger PDB layouts of the class that owns the data; the private Fallout 4 sibling through the accepted BSSimpleList header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GeneralTopicData_5edc00: STANDIN GUESS(low); the data of ExtraInfoGeneralTopic, named GeneralTopicData181860 in unmapped/support/ExtraInfoGeneralTopic_181860.h
// Text10d6a0_5edc00, Texteb1100_5edc00: GUESS(low) STANDIN; two string classes known by their release functions
// Response5edc00, ResponseList5edc00, Function5ecf20, DeleteAll, DeleteFront, PopFront, a_list, a_delete, node: GUESS(low) STANDIN
// ~ResponseList5edc00: GUESS(low); the destructor of BSSimpleList in bscore/BSSimpleList_5ece80.h, which would be inlined from there
// item, next, unk00, unk08, unk10, unk18, unk20, unk28, unk49, responses, keepsResponses: GUESS(low)
// ExtraInfoGeneralTopic: CRASHLOGGER_PDB(59818@2026.10.24); the class that owns the data, not declared here
#pragma once

#include <cstddef>
#include <cstdint>

// A 16-byte string.
class Text10d6a0_5edc00
{
public:
    ~Text10d6a0_5edc00();  // callee at 0x10d6a0

private:
    const char*   unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A string kept in the shared pool.
class Texteb1100_5edc00
{
public:
    ~Texteb1100_5edc00();  // callee at 0xeb1100

private:
    const char* unk00;  // 00
};

// One spoken response of the topic.
class Response5edc00
{
private:
    Text10d6a0_5edc00 unk00;     // 00
    std::uint64_t     unk10;     // 10
    Texteb1100_5edc00 unk18;     // 18
    std::uint64_t     unk20[4];  // 20
};
static_assert(sizeof(Response5edc00) == 0x40, "Response5edc00 size");

// A list whose first node is the list itself.
class ResponseList5edc00
{
public:
    ~ResponseList5edc00();  // callee at 0x5ece80

    // Whether the list is empty.
    // noexcept: the compared exception data has no state entry for this call; the accepted unit of 0x5ecf20 calls nothing.
    bool Function5ecf20() const noexcept;  // callee at 0x5ecf20

    // Takes the first item off without deleting it.
    void PopFront()
    {
        ResponseList5edc00* const node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
    }

    // Deletes the first item, by a_delete if it is given, and takes it off. False if the list is empty.
    bool DeleteFront(void (*a_delete)(Response5edc00*))
    {
        if (Function5ecf20()) {
            return false;
        }
        if (a_delete) {
            a_delete(item);
        } else {
            delete item;
        }
        PopFront();
        return true;
    }

    // Deletes every item of the list, if there is one. The clean-up function is a guess: the only
    // caller passes none. It follows the optional one of BSSimpleList::RemoveAll in bscore/BSSimpleList_5ece80.h.
    static void DeleteAll(ResponseList5edc00* a_list, void (*a_delete)(Response5edc00*))
    {
        if (a_list) {
            while (a_list->DeleteFront(a_delete)) {
            }
        }
    }

private:
    Response5edc00*     item;  // 00
    ResponseList5edc00* next;  // 08
};
static_assert(sizeof(ResponseList5edc00) == 0x10, "ResponseList5edc00 size");

class GeneralTopicData_5edc00
{
public:
    ~GeneralTopicData_5edc00();  // compared: 0x5edc00

private:
    Text10d6a0_5edc00  unk00;           // 00
    std::uint64_t      unk10;           // 10
    ResponseList5edc00 responses;       // 18
    std::uint64_t      unk28[4];        // 28
    bool               keepsResponses;  // 48
    std::uint8_t       unk49[15];       // 49
};
static_assert(sizeof(GeneralTopicData_5edc00) == 0x58, "GeneralTopicData size");
