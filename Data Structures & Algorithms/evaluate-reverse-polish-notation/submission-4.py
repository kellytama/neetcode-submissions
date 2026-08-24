class Solution:
    def evalRPN(self, tokens: List[str]) -> int:
        # RPN operator follows the operands
        # 1 2 + 3 * 4 - 
        # evals to ((1 + 2) * 3) - 4

        # stack to push values from start of 
        # list until we hit an operator
        # evaluate what is in the stack and pop
        # from the stack?

        # stk = 1,2 + -> 3 (push)
        # stk = 3,3 * -> pop, * by pop, push
        # stk = 9, 4, - -> num1 = pop, num2 = pop, push num1 - num2

        # return last item in stk?

        stk = []
        for token in tokens: 
            if token == '+': 
                num2 = stk.pop()
                num1 = stk.pop()
                stk.append(num1 + num2)
            elif token == '-': 
                num2 = stk.pop()
                num1 = stk.pop()
                stk.append(num1 - num2)
            elif token == '*':
                num2 = stk.pop()
                num1 = stk.pop()
                stk.append(num1 * num2)
            elif token == '/':
                num2 = stk.pop()
                num1 = stk.pop()
                stk.append(int(float(num1) / num2))
            else: 
                stk.append(int(token))
        return stk[0]