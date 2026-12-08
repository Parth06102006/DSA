<h2><a href="https://leetcode.com/problems/minimum-average-difference/">2256. Minimum Average Difference</a></h2><h3>Medium</h3><hr>

<p>At each index <code>i</code>, compare the average of the elements through <code>i</code> with the average of the elements after <code>i</code>. Round each average down before taking the absolute difference. An empty suffix has an average of zero. Return the smallest index that attains the minimum difference.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> nums = [2,5,3,9,5,3]
<strong>Output:</strong> 3
<strong>Explanation:</strong> At index 3, both rounded averages are 4, so the difference is zero.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> nums = [0]
<strong>Output:</strong> 0
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= nums[i] &lt;= 10<sup>5</sup></code></li>
</ul>
