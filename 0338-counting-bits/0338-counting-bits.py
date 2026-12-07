class Solution:
    def countBits(self, n: int) -> list[int]:
        bits = [0] * (n + 1)
        for x in range(1,n+1):
            bits[x] = bits[x&(x-1)]+1
        return bits

        