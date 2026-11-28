<h2><a href="https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/JKQ27" target="_blank" rel="noopener noreferrer">JKQ27 — Choose the correct option:</a></h2>

| | |
|---|---|
| **Difficulty** | Difficulty: Easy |
| **Language** | C++ |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [CodeChef JKQ27](https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/JKQ27) |

## Topics
_No tags available_

---

## Problem Statement

<div class="_problemStatementWrapper_bh3c4_33" bis_skin_checked="1"><div class="_problemBodyContent_bh3c4_71" bis_skin_checked="1"><h3 class="notranslate">Syntax Errors and Structural Scope Disruption</h3><p>What is the outcome of compiling the provided C++ program structure?</p>
<pre class="language-cpp" tabindex="0"><code class="language-cpp"><span class="token macro property"><span class="token directive-hash">#</span><span class="token directive keyword">include</span> <span class="token string"><iostream></span></span>
<span class="token macro property"><span class="token directive-hash">#</span><span class="token directive keyword">include</span> <span class="token string"><exception></span></span>
<span class="token keyword">using</span> <span class="token keyword">namespace</span> std<span class="token punctuation">;</span>
<span class="token keyword">class</span> <span class="token class-name">MyException</span><span class="token operator">:</span> <span class="token base-clause"><span class="token keyword">public</span> <span class="token class-name">exception</span></span>
<span class="token punctuation">{</span>
  <span class="token keyword">try</span><span class="token punctuation">{</span>
      <span class="token keyword">public</span><span class="token operator">:</span>
  <span class="token function">MyException</span><span class="token punctuation">(</span><span class="token punctuation">)</span><span class="token punctuation">{</span>
  cout<span class="token operator"><<</span><span class="token string">"Created Own Exception Object"</span><span class="token operator"><<</span>endl<span class="token punctuation">;</span><span class="token punctuation">}</span>
  
  <span class="token keyword">throw</span> <span class="token function">MyException</span><span class="token punctuation">(</span><span class="token punctuation">)</span><span class="token punctuation">;</span>
  <span class="token punctuation">}</span><span class="token keyword">catch</span> <span class="token punctuation">(</span>MyException <span class="token operator">&</span>e<span class="token punctuation">)</span><span class="token punctuation">{</span>
      cout<span class="token operator"><<</span><span class="token string">"Caught:"</span><span class="token operator"><<</span><span class="token function">what</span><span class="token punctuation">(</span><span class="token punctuation">)</span><span class="token operator"><<</span>endl<span class="token punctuation">;</span><span class="token punctuation">}</span>
      
      
      <span class="token keyword">virtual</span> <span class="token keyword">const</span> <span class="token keyword">char</span><span class="token operator">*</span> <span class="token function">what</span><span class="token punctuation">(</span><span class="token punctuation">)</span> <span class="token keyword">const</span> <span class="token keyword">throw</span><span class="token punctuation">(</span><span class="token punctuation">)</span>
      <span class="token punctuation">{</span>
          <span class="token keyword">return</span> <span class="token string">"Defined My Own Exception"</span><span class="token punctuation">;</span>
      <span class="token punctuation">}</span>
<span class="token punctuation">}</span><span class="token punctuation">;</span>
</code></pre><div bis_skin_checked="1"></div></div></div>