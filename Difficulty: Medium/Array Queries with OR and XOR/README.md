<h2><a href="https://www.geeksforgeeks.org/problems/element-left-after-performing-alternate-or-xor-operation5106/1?source=explore">Array Queries with OR and XOR</a></h2><h3>Difficulty Level : Difficulty: Medium</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p><span style="font-size: 14pt;">Given <strong>arr[] </strong>of <strong>n</strong> integers and <strong>q</strong> queries. Each query consists of an index and a value, assign the value to arr[index] (this update persists for all subsequent queries too), then compute a single value using the following recursive rule.</span></p><p><span style="font-size: 14pt;">For a segment arr[l..r]:</span></p><ul><li><span style="font-size: 14pt;">If l == r, its value is just arr[l].</span></li><li><span style="font-size: 14pt;">Otherwise, split it at mid = (l + r) / 2 into arr[l..mid] and arr[mid+1..r], and recursively compute each half's value.</span></li><li><span style="font-size: 14pt;">Combine the two values using bitwise OR if ceil(log2(r - l + 1)) is odd, or bitwise XOR if it's even.</span></li></ul><p><span style="font-size: 14pt;">The value obtained for the whole array arr[0..n-1] is the answer for that query.</span></p><p><span style="font-size: 14pt;">If the given index is outside the valid range of the array (index &gt;= n), return -1 for that query and do not modify the array.</span></p><p><span style="font-size: 14pt;"><strong>Examples:</strong></span></p><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr[] = [1, 4, 5, 6], q = 2, queries[][] = [[0, 2], [3, 5]]<strong>
Output: </strong>[1, 3]<strong>
Explanation:
</strong>For query [0, 2], update arr[0] = 2. Array becomes [2, 4, 5, 6].
Step 1: Split [0..3] at mid = (0 + 3)/2 = 1 into [0..1] and [2..3].
Step 2: Compute [0..1]: split into [0..0] = 2 and [1..1] = 4. Size 2, ceil(log2(2)) = 1 (odd) -&gt; OR: 2|4 = 6.
Step 3: Compute [2..3]: split into [2..2] = 5 and [3..3] = 6. Size 2, OR: 5|6=7.
Step 4: Combine [0..1] = 6 and [2..3] = 7: size of [0..3] is 4, ceil(log2(4)) = 2 (even) -&gt; XOR: 6^7 = 1.
Result = 1.
</span><br><span style="font-size: 14pt;">For query [3, 5], update arr[3] = 5. Array becomes [2, 4, 5, 5] (the earlier update to index 0 is still in effect).
Step 1: Split [0..3] into [0..1] and [2..3].
Step 2: Compute [0..1]: 2|4 = 6 (same as before).
Step 3: Compute [2..3]: split into [2..2] = 5 and [3..3]=5. OR: 5|5 = 5.
Step 4: Combine [0..1] = 6 and [2..3] = 5: size 4, XOR: 6^5 = 3.
Result = 3.</span></pre><pre><span style="font-size: 14pt;"><strong>Input:</strong> arr[] = [2, 3, 5, 7, 1], q = 1, queries[][] = [[0, 2]]
<strong>Output:</strong> [7]
<strong>Explanation:</strong>
Array size is odd (n = 5). Update arr[0] = 2 (no change here, since it was already 2).
Step 1: Split [0..4] at mid = (0+4)/2 = 2 into [0..2] and [3..4].
Step 2: Compute [0..2]:
  - Split [0..2] at mid = (0+2)/2=1 into [0..1] and [2..2].
  - Compute [0..1]: split into [0..0] = 2 and [1..1] = 3. Size 2, ceil(log2(2)) = 1 (odd) -&gt; OR: 2|3 = 3.
  - Compute [2..2]: single element, value = 5.
  - Combine [0..1] = 3 and [2..2] = 5: size of [0..2] is 3, ceil(log2(3)) = 2 (even) -&gt; XOR: 3^5 = 6.
Step 3: Compute [3..4]:
  - Split into [3..3] = 7 and [4..4] = 1.
  - Combine them: size of [3..4] is 2, ceil(log2(2)) = 1 (odd) -&gt; OR: 7|1 = 7.
Step 4: Combine [0..2] = 6 and [3..4] = 7: size of [0..4] is 5, ceil(log2(5)) = 3 (odd) -&gt; OR: 6|7 = 7.
Result = 7.</span></pre></div><br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>Bit Magic</code>&nbsp;<code>Segment-Tree</code>&nbsp;<code>Advanced Data Structure</code>&nbsp;