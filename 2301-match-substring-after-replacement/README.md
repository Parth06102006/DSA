<h2><a href="https://leetcode.com/problems/match-substring-after-replacement/">2301. Match Substring After Replacement</a></h2><h3>Hard</h3><hr>

<p>Determine whether <code>sub</code> can be made equal to a contiguous part of <code>s</code>. Each position in <code>sub</code> can keep its original character or change once using a mapping <code>[old, new]</code>. Mappings apply from <code>old</code> to <code>new</code>. Return <code>true</code> if a match exists, and <code>false</code> otherwise.</p>

<p><strong class="example">Example 1:</strong></p>
<pre>
<strong>Input:</strong> s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
<strong>Output:</strong> true
<strong>Explanation:</strong> Change the first 'e' to '3' and 't' to '7' to get "l3e7".
</pre>

<p><strong class="example">Example 2:</strong></p>
<pre>
<strong>Input:</strong> s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
<strong>Output:</strong> false
<strong>Explanation:</strong> The mapping allows 'o' to become '0'. A match would require the reverse change.
</pre>

<p><strong class="example">Example 3:</strong></p>
<pre>
<strong>Input:</strong> s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
<strong>Output:</strong> true
<strong>Explanation:</strong> Change both 'e' characters to '3' and 'd' to 'b' to get "l33tb".
</pre>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= sub.length &lt;= s.length &lt;= 5000</code></li>
	<li><code>0 &lt;= mappings.length &lt;= 1000</code></li>
	<li>Each mapping contains two different characters.</li>
	<li>Both strings and all mapping characters use English letters or digits. Letter case matters.</li>
</ul>
