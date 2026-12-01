<h2><a href="https://leetcode.com/problems/surrounded-regions/">130. Surrounded Regions</a></h2><h3>Medium</h3><hr>

<p>Given a board of <code>'X'</code> and <code>'O'</code> cells, flip each <code>'O'</code> to <code>'X'</code> if there is no path of <code>'O'</code> cells from it to the board's edge. A path can move horizontally or vertically. Modify the board in place.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> board = [["X","X","X","X"],["X","O","O","X"],["X","X","O","X"],["X","O","X","X"]]
<strong>Output:</strong> [["X","X","X","X"],["X","X","X","X"],["X","X","X","X"],["X","O","X","X"]]
<strong>Explanation:</strong> The three interior cells are captured. The bottom-row cell touches the edge and stays unchanged.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> board = [["X"]]
<strong>Output:</strong> [["X"]]
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>m == board.length</code> and <code>n == board[i].length</code></li>
	<li><code>1 &lt;= m, n &lt;= 200</code></li>
	<li>Each cell contains <code>'X'</code> or <code>'O'</code>.</li>
</ul>
