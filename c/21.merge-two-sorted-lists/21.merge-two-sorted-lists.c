/*
 * @lc app=leetcode id=21 lang=c
 *
 * [21] Merge Two Sorted Lists
 *
 * https://leetcode.com/problems/merge-two-sorted-lists/description/
 *
 * algorithms
 * Easy (67.63%)
 * Likes:    25753
 * Dislikes: 2499
 * Total Accepted:    6.9M
 * Total Submissions: 10M
 * Testcase Example:  '[1,2,4]\n[1,3,4]'
 *
 * You are given the heads of two sorted linked lists list1 and list2.
 *
 * Merge the two lists into one sorted list. The merged list must contain all
 * the original nodes, with their links rearranged so that the values are in
 * non-decreasing order.
 *
 * Return the head of the merged linked list.
 *
 *
 * Example 1:
 *
 *
 * Input: list1 = [1,2,4], list2 = [1,3,4]
 * Output: [1,1,2,3,4,4]
 *
 *
 * Example 2:
 *
 *
 * Input: list1 = [], list2 = []
 * Output: []
 *
 *
 * Example 3:
 *
 *
 * Input: list1 = [], list2 = [0]
 * Output: [0]
 *
 *
 *
 * Constraints:
 *
 *
 * The number of nodes in both lists is in the range [0, 50].
 * -100 <= Node.val <= 100
 * Both list1 and list2 are sorted in non-decreasing order.
 *
 *
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

#include <stdlib.h>

#define MAX_NODES 50

// struct ListNode {
//     int val;
//     struct ListNode *next;
// };

struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2)
{

    if (!list1 && !list2)
    {
        return NULL;
    }

    struct ListNode *result = NULL;
    struct ListNode *currResult = NULL;
    struct ListNode *node = NULL;

    struct ListNode *currList1 = list1;
    struct ListNode *currList2 = list2;

    // initializing new nodes, bad practice to just reuse nodes from list1 and list2 params
    // mem usage should improve if just reusing node (nefarious)
    for (;;)
    {
        if (!currList1 && !currList2)
        {
            break;
        }

        node = malloc(sizeof(struct ListNode));
        node->next = NULL;

        if (currList1 && currList2)
        {
            if (currList1->val <= currList2->val)
            {
                node->val = currList1->val;
                currList1 = currList1->next;
            }
            else
            {
                node->val = currList2->val;
                currList2 = currList2->next;
            }
        }
        else if (currList1)
        {
            node->val = currList1->val;
            currList1 = currList1->next;
        }
        else if (currList2)
        {
            node->val = currList2->val;
            currList2 = currList2->next;
        }

        // first pass
        if (!result)
        {
            result = node;
        }
        else
        {
            currResult->next = node;
        }
        currResult = node;
    }

    return result;
}
// @lc code=end
