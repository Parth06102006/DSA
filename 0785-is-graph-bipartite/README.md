<h2><a href="https://leetcode.com/problems/is-graph-bipartite/">785. Is Graph Bipartite?</a></h2><h3>Medium</h3><hr>

<p>Given an undirected graph on <code>n</code> nodes, determine whether its nodes can be split into two groups so that every edge crosses between the groups. The list <code>graph[u]</code> contains the neighbors of node <code>u</code>. The graph may have multiple connected components.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> graph = [[1,2,3],[0,2],[0,1,3],[0,2]]
<strong>Output:</strong> false
<strong>Explanation:</strong> Nodes 0, 1, and 2 form a triangle, which cannot be split into two groups with every edge crossing between them.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> graph = [[1,3],[0,2],[1,3],[0,2]]
<strong>Output:</strong> true
<strong>Explanation:</strong> The groups can be {0, 2} and {1, 3}.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>n == graph.length</code> and <code>1 &lt;= n &lt;= 100</code>.</li>
	<li>Each neighbor list has fewer than <code>n</code> entries. Node labels range from <code>0</code> through <code>n - 1</code>.</li>
	<li>There are no self-loops or duplicate neighbors. Each edge appears in the neighbor list of both endpoints.</li>
</ul>
