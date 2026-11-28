<h2><a href="https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/JKQ21" target="_blank" rel="noopener noreferrer">JKQ21 — Choose the correct option:</a></h2>

| | |
|---|---|
| **Difficulty** | Difficulty: Hard |
| **Language** | C++ |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [CodeChef JKQ21](https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/JKQ21) |

## Topics
_No tags available_

---

## Problem Statement

<div class="_problemStatementWrapper_bh3c4_33" bis_skin_checked="1"><div class="_problemBodyContent_bh3c4_71" bis_skin_checked="1"><h3 class="notranslate">Statement Placement and Block Scope Disruption</h3><p>What is the outcome of compiling and running the provided C++ program?</p>
<pre class="language-cpp" tabindex="0"><code class="language-cpp"><span class="token macro property"><span class="token directive-hash">#</span><span class="token directive keyword">include</span> <span class="token string"><iostream></span></span>
<span class="token keyword">using</span> <span class="token keyword">namespace</span> std<span class="token punctuation">;</span>
<span class="token keyword">int</span> <span class="token function">main</span><span class="token punctuation">(</span><span class="token punctuation">)</span> <span class="token punctuation">{</span>
    <span class="token keyword">try</span> <span class="token punctuation">{</span>
        <span class="token keyword">try</span> <span class="token punctuation">{</span>
            <span class="token keyword">throw</span> <span class="token string">"Inner exception"</span><span class="token punctuation">;</span>
        <span class="token punctuation">}</span><span class="token keyword">catch</span> <span class="token punctuation">(</span><span class="token keyword">const</span> <span class="token keyword">char</span><span class="token operator">*</span> e<span class="token punctuation">)</span><span class="token punctuation">{</span>
        cout <span class="token operator"><<</span> <span class="token string">"Caught inner exception: "</span> <span class="token operator"><<</span> e <span class="token operator"><<</span> endl<span class="token punctuation">;</span><span class="token punctuation">}</span>
        <span class="token keyword">throw</span> <span class="token string">"outer exception"</span><span class="token punctuation">;</span>
        <span class="token punctuation">}</span><span class="token keyword">catch</span> <span class="token punctuation">(</span><span class="token keyword">const</span> <span class="token keyword">char</span><span class="token operator">*</span> e<span class="token punctuation">)</span><span class="token punctuation">{</span>
        cout <span class="token operator"><<</span> <span class="token string">"Caught outer exception: "</span> <span class="token operator"><<</span> e <span class="token operator"><<</span> endl<span class="token punctuation">;</span><span class="token punctuation">}</span>
        <span class="token keyword">return</span> <span class="token number">0</span><span class="token punctuation">;</span>
<span class="token punctuation">}</span>
</code></pre><div bis_skin_checked="1"></div></div></div>