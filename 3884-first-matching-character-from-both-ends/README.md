<h2><a href="https://leetcode.com/problems/first-matching-character-from-both-ends/">3884. First Matching Character From Both Ends</a></h2><h3>Easy</h3><hr>

<p>Compare characters at mirrored positions in <code>s</code>, starting with the outermost pair and moving inward. Return the left index of the first match. In an odd-length string, the middle character matches itself. Return <code>-1</code> if the comparisons find no match.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> s = "abcacbd"
<strong>Output:</strong> 1
<strong>Explanation:</strong> The first matching pair is at positions 1 and 5, which both contain 'b'.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> s = "abc"
<strong>Output:</strong> 1
<strong>Explanation:</strong> The outer characters differ, so the middle character gives the first match.
</pre>

<p><strong class="example">Example 3:</strong></p>
<pre>
<strong>Input:</strong> s = "abcdab"
<strong>Output:</strong> -1
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 100</code></li>
	<li>All characters are lowercase English letters.</li>
</ul>
