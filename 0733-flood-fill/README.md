<h2><a href="https://leetcode.com/problems/flood-fill">733. Flood Fill</a></h2><h3>Easy</h3><hr>

<p>An image is represented by an <code>m x n</code> integer grid <code>image</code>, where <code>image[i][j]</code> represents the pixel value of the image.</p>

<p>You are also given three integers <code>sr</code>, <code>sc</code>, and <code>color</code>. Perform a <strong>flood fill</strong> on the image starting from the pixel <code>image[sr][sc]</code>.</p>

<p>To perform a flood fill, consider the starting pixel, plus any pixels connected 4-directionally to the starting pixel of the same color as the starting pixel, plus any pixels connected 4-directionally to those pixels (also with the same color), and so on. Replace the color of all of the aforementioned pixels with <code>color</code>.</p>

<p>Return <em>the modified image after performing the flood fill</em>.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> image = [[1,1,1],[1,1,0],[1,0,1]], sr = 1, sc = 1, color = 2
<strong>Output:</strong> [[2,2,2],[2,2,0],[2,0,1]]
<strong>Explanation:</strong> Starting from the pixel image[1][1] with value 1, all pixels connected 4-directionally to image[1][1] with value 1 are changed to color 2.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> image = [[0,0,0],[0,0,0]], sr = 0, sc = 0, color = 0
<strong>Output:</strong> [[0,0,0],[0,0,0]]
<strong>Explanation:</strong> Since the starting pixel is already the color 0, no changes are made.
</pre>

<p><strong>Constraints:</strong></p>
<ul>
  <li><code>m == image.length</code></li>
  <li><code>n == image[i].length</code></li>
  <li><code>1 &lt;= m, n &lt;= 50</code></li>
  <li><code>0 &lt;= image[i][j], color &lt; 216</code></li>
  <li><code>0 &lt;= sr &lt; m</code></li>
  <li><code>0 &lt;= sc &lt; n</code></li>
</ul>
