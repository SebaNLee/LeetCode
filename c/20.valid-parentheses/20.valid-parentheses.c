/*
 * @lc app=leetcode id=20 lang=c
 *
 * [20] Valid Parentheses
 *
 * https://leetcode.com/problems/valid-parentheses/description/
 *
 * algorithms
 * Easy (43.33%)
 * Likes:    29068
 * Dislikes: 2068
 * Total Accepted:    8.6M
 * Total Submissions: 18.9M
 * Testcase Example:  '"()"'
 *
 * Given a string s containing just the characters '(', ')', '{', '}', '[' and
 * ']', determine if the input string is valid.
 * 
 * An input string is valid if:
 * 
 * 
 * Open brackets must be closed by the same type of brackets.
 * Open brackets must be closed in the correct order.
 * Every close bracket has a corresponding open bracket of the same type.
 * 
 * 
 * 
 * Example 1:
 * 
 * 
 * Input: s = "()"
 * 
 * Output: true
 * 
 * 
 * Example 2:
 * 
 * 
 * Input: s = "()[]{}"
 * 
 * Output: true
 * 
 * 
 * Example 3:
 * 
 * 
 * Input: s = "(]"
 * 
 * Output: false
 * 
 * 
 * Example 4:
 * 
 * 
 * Input: s = "([])"
 * 
 * Output: true
 * 
 * 
 * Example 5:
 * 
 * 
 * Input: s = "([)]"
 * 
 * Output: false
 * 
 * 
 * 
 * Constraints:
 * 
 * 
 * 1 <= s.length <= 10^4
 * s consists of parentheses only '()[]{}'.
 * 
 * 
 */

// @lc code=start

#include <stdbool.h>
#include <stdlib.h>

#define BLOCK 10000

bool isValid(char *s) {

    char *stack = malloc(5 * sizeof(char));
    unsigned stackDim = 0;

    while (*s)
    {
        if (*s == '(' || *s == '[' || *s == '{')
        {
            if (stackDim % BLOCK == 0)
            {
                stack = realloc(stack, (stackDim + BLOCK) * sizeof(char));
            }
            
            stack[stackDim++] = *s;
        }
        else
        {
            char expected;

            switch (*s)
            {
            case ')':
                expected = '(';
                break;
            case ']':
                expected = '[';
                break;
            case '}':
                expected = '{';
                break;
            
            default:
                free(stack);
                break;
            }

            if (stackDim == 0 || expected != stack[stackDim - 1])
            {
                free(stack);
                return false;
            }
            
            stackDim--;
        }
        
        s++;
    }
    
    free(stack);
    
    if (stackDim != 0)
    {
        return false;
    }
    
    return true;
}
// @lc code=end

