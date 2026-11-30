<h2><a href="https://leetcode.com/problems/rotting-oranges/">994. Rotting Oranges</a></h2><h3>Medium</h3><hr>

<p>Each cell in an <code>m x n</code> grid is empty (<code>0</code>), contains a fresh orange (<code>1</code>), or contains a rotten orange (<code>2</code>).</p>

<p>In one minute, rotten oranges rot their fresh neighbors directly above, below, left, and right. Return how many minutes it takes for all fresh oranges to rot, or <code>-1</code> if any fresh orange is unreachable.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> grid = [[2,1,1],[1,1,0],[0,1,1]]
<strong>Output:</strong> 4
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> grid = [[2,1,1],[0,1,1],[1,0,1]]
<strong>Output:</strong> -1
<strong>Explanation:</strong> The fresh orange in the bottom-left corner is isolated.
</pre>

<p><strong class="example">Example 3:</strong></p>
<pre>
<strong>Input:</strong> grid = [[0,2]]
<strong>Output:</strong> 0
<strong>Explanation:</strong> There are no fresh oranges at the start.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>m == grid.length</code> and <code>n == grid[i].length</code></li>
	<li><code>1 &lt;= m, n &lt;= 10</code></li>
	<li><code>grid[i][j]</code> is <code>0</code>, <code>1</code>, or <code>2</code>.</li>
</ul>
