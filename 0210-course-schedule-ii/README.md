<h2><a href="https://leetcode.com/problems/course-schedule-ii/">210. Course Schedule II</a></h2><h3>Medium</h3><hr>

<p>The courses are numbered from <code>0</code> through <code>numCourses - 1</code>. A prerequisite pair <code>[a, b]</code> means you must complete course <code>b</code> before course <code>a</code>. Return any order that includes every course and respects all prerequisites. If no such order exists, return an empty array.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> numCourses = 2, prerequisites = [[1,0]]
<strong>Output:</strong> [0,1]
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> numCourses = 4, prerequisites = [[1,0],[2,0],[3,1],[3,2]]
<strong>Output:</strong> [0,2,1,3]
<strong>Explanation:</strong> Courses 1 and 2 can be taken in either order after course 0. Course 3 comes last.
</pre>

<p><strong class="example">Example 3:</strong></p>
<pre>
<strong>Input:</strong> numCourses = 1, prerequisites = []
<strong>Output:</strong> [0]
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= numCourses &lt;= 2000</code></li>
	<li><code>0 &lt;= prerequisites.length &lt;= numCourses * (numCourses - 1)</code></li>
	<li>Every prerequisite is a distinct pair <code>[a, b]</code> with <code>0 &lt;= a, b &lt; numCourses</code> and <code>a != b</code>.</li>
</ul>
