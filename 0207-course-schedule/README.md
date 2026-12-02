<h2><a href="https://leetcode.com/problems/course-schedule/">207. Course Schedule</a></h2><h3>Medium</h3><hr>

<p>The courses are numbered from <code>0</code> through <code>numCourses - 1</code>. Each pair <code>[a, b]</code> in <code>prerequisites</code> means that course <code>b</code> must be completed before course <code>a</code>. Determine whether all courses can be completed while respecting these requirements.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> numCourses = 2, prerequisites = [[1,0]]
<strong>Output:</strong> true
<strong>Explanation:</strong> Take course 0 first, then course 1.
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> numCourses = 2, prerequisites = [[1,0],[0,1]]
<strong>Output:</strong> false
<strong>Explanation:</strong> Each course requires the other to be completed first.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= numCourses &lt;= 2000</code></li>
	<li><code>0 &lt;= prerequisites.length &lt;= 5000</code></li>
	<li>Each prerequisite is a distinct pair <code>[a, b]</code> with <code>0 &lt;= a, b &lt; numCourses</code>.</li>
</ul>
