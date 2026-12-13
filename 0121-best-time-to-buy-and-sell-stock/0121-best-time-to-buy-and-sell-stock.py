class Solution(object):
    def maxProfit(self, prices):
        """
        :type prices: List[int]
        :rtype: int
        """
        ans=0
        small=prices[0]
        for num in prices[1:]:
            ans=max(ans,num-small)
            if(num<small):
                small=num
        return ans
        