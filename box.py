class Solution:
    # def findMedianSortedArrays(self, nums1: list[int], nums2: list[int]) -> float:
    #     res = []
    #     n, m = len(nums1), len(nums2)
    #     i, j = 0, 0
    #     while i < n and j < m:
    #         if nums1[i] <= nums2[j]:
    #             res.append(nums1[i])
    #             i += 1
    #         else:
    #             res.append(nums2[j])
    #             j += 1

    #     # Adding the remaining elements
    #     while i < n:
    #         res.append(nums1[i])
    #         i += 1
    #     while j < m:
    #         res.append(nums2[j])
    #         j += 1
    #     l = len(res)
    #     if l % 2 == 0:
    #         return (res[l // 2 - 1] + res[l // 2]) / 2
    #     return res[l // 2]

    def findMedianSortedArrays(self, nums1: list[int], nums2: list[int]) -> float:
        n1, n2 = len(nums1), len(nums2)
        n = n1 + n2
        idx2 = n // 2
        idx1 = idx2 - 1
        count = 0
        idx1el, idx2el = -1, -1

        i, j = 0, 0

        while i < n1 and j < j2:
            

        return 0.0


sol = Solution()
print(sol.findMedianSortedArrays(nums1=[1, 3, 4], nums2=[2, 5]))
