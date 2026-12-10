<h2><a href="https://leetcode.com/problems/replace-elements-in-an-array/">2295. Replace Elements in an Array</a></h2><h3>Medium</h3><hr>

<p>Starting with an array <code>nums</code> of distinct positive integers, apply the replacement operations in order. Each pair <code>[old, new]</code> replaces the current occurrence of <code>old</code> with <code>new</code> at the same index. At each step, <code>old</code> is present and <code>new</code> is absent. Return the resulting array.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
<strong>Output:</strong> [3,2,7,1]
<strong>Explanation:</strong> The first operation frees up the value 1, so the last operation can reuse it.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> nums = [1,2], operations = [[1,3],[2,1],[3,2]]
<strong>Output:</strong> [2,1]
<strong>Explanation:</strong> The intermediate arrays are [3,2] and [3,1].
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li>Both <code>nums</code> and <code>operations</code> contain between <code>1</code> and <code>10<sup>5</sup></code> entries.</li>
	<li>The initial values in <code>nums</code> are distinct, and each operation contains exactly two values.</li>
	<li>All values in the array and operation pairs are between <code>1</code> and <code>10<sup>6</sup></code>.</li>
</ul>
