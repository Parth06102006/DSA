<h2><a href="https://leetcode.com/problems/01-matrix/">542. 01 Matrix</a></h2><h3>Medium</h3><hr>

<p>For every cell in the binary matrix <code>mat</code>, compute the fewest steps needed to reach a zero. Each step moves to a neighbor directly above, below, left, or right. A cell that already contains zero has distance zero.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> mat = [[0,0,0],[0,1,0],[0,0,0]]
<strong>Output:</strong> [[0,0,0],[0,1,0],[0,0,0]]
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> mat = [[0,0,0],[0,1,0],[1,1,1]]
<strong>Output:</strong> [[0,0,0],[0,1,0],[1,2,1]]
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>m == mat.length</code> and <code>n == mat[i].length</code></li>
	<li><code>1 &lt;= m, n &lt;= 10<sup>4</sup></code></li>
	<li><code>1 &lt;= m * n &lt;= 10<sup>4</sup></code></li>
	<li>Every cell contains either <code>0</code> or <code>1</code>.</li>
	<li>The matrix contains at least one zero.</li>
</ul>
