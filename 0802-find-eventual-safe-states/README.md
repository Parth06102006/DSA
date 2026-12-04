<h2><a href="https://leetcode.com/problems/find-eventual-safe-states/">802. Find Eventual Safe States</a></h2><h3>Medium</h3><hr>

<p>In a directed graph, <code>graph[i]</code> lists the nodes that can be reached in one step from node <code>i</code>. A terminal node has no outgoing edges. A node is safe if every route from it eventually stops at a terminal node. Return the safe node labels in ascending order.</p>

<p><strong class="example">Example 1:</strong></p>
<img alt="Directed graph for Example 1 showing the cycle 0 → 1 → 3 → 0 and terminal nodes 5 and 6" src="https://s3-lc-upload.s3.amazonaws.com/uploads/2018/03/17/picture1.png" />
<pre>
<strong>Input:</strong> graph = [[1,2],[2,3],[5],[0],[5],[],[]]
<strong>Output:</strong> [2,4,5,6]
<strong>Explanation:</strong> Nodes 5 and 6 are terminal. Nodes 2 and 4 lead directly to node 5.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> graph = [[1,2,3,4],[1,2],[3,4],[0,4],[]]
<strong>Output:</strong> [4]
<strong>Explanation:</strong> Node 4 is terminal. Each other node can reach a cycle.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>n == graph.length</code> and <code>1 &lt;= n &lt;= 10<sup>4</sup></code>.</li>
	<li>Each adjacency list is strictly increasing and contains at most <code>n</code> labels, each from <code>0</code> through <code>n - 1</code>.</li>
	<li>Self-loops are allowed. There are between <code>1</code> and <code>4 * 10<sup>4</sup></code> directed edges.</li>
</ul>
