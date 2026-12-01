
import math

class Solution:
    def nthUglyNumber(self, n, a, b, c):

        ab = math.lcm(a, b)
        bc = math.lcm(b, c)
        ac = math.lcm(a, c)

        abc = math.lcm(a, b, c)

        low = 1
        high = n * min(a, b, c)

        while low < high:

            mid = (low + high) // 2

            count = (mid // a + mid // b + mid // c
                     - mid // ab
                     - mid // bc
                     - mid // ac
                     + mid // abc)

            if count < n:
                low = mid + 1
            else:
                high = mid

        return low
