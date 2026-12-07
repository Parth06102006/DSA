<h2><a href="https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/">2086. Minimum Number of Food Buckets to Feed the Hamsters</a></h2><h3>Medium</h3><hr>

<p>In the string <code>hamsters</code>, <code>H</code> marks a hamster and <code>.</code> marks an empty spot. A bucket can go in any empty spot and feeds the hamsters immediately next to it. Return the fewest buckets needed to feed every hamster, or <code>-1</code> if some hamster cannot be fed.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> hamsters = "H..H"
<strong>Output:</strong> 2
<strong>Explanation:</strong> Each hamster needs its own adjacent bucket.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> hamsters = ".H.H."
<strong>Output:</strong> 1
<strong>Explanation:</strong> A bucket at index 2 feeds both hamsters.
</pre>

<p><strong class="example">Example 3:</strong></p>
<pre>
<strong>Input:</strong> hamsters = ".HHH."
<strong>Output:</strong> -1
<strong>Explanation:</strong> Both spots next to the middle hamster are occupied.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= hamsters.length &lt;= 10<sup>5</sup></code></li>
	<li>Each character is <code>H</code> or <code>.</code>.</li>
</ul>
