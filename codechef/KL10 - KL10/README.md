<h2><a href="https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/KL10" target="_blank" rel="noopener noreferrer">KL10 — KL10</a></h2>

| | |
|---|---|
| **Difficulty** | Difficulty: Medium |
| **Language** | C++​ |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [CodeChef KL10](https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/KL10) |

## Topics
_No tags available_

---

## Problem Statement

<div class="_problemStatementWrapper_bh3c4_33" bis_skin_checked="1"><div class="_problemBodyContent_bh3c4_71" bis_skin_checked="1"><h3 class="notranslate">Nested Exception Handling Demonstration</h3><p>You are required to demonstrate the use of <strong>nested try-catch blocks</strong> in C++.</p>
<p>For a given input, perform an operation inside an <strong>inner try block</strong> that may throw an exception. This exception must <strong>not be handled in the inner block</strong>, but instead must propagate and be handled in the <strong>outer catch block</strong>.</p>
<hr>
<h3>Problem Statement</h3>
<p>Given an integer <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>N</mi></mrow><annotation encoding="application/x-tex">N</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6833em;"></span><span class="mord mathnormal" style="margin-right: 0.10903em;">N</span></span></span></span></span>, perform the following:</p>
<ul>
<li>Inside an <strong>inner try block</strong>:
<ul>
<li>If <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>N</mi><mo><</mo><mn>0</mn></mrow><annotation encoding="application/x-tex">N < 0</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.7224em; vertical-align: -0.0391em;"></span><span class="mord mathnormal" style="margin-right: 0.10903em;">N</span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel"><</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.6444em;"></span><span class="mord">0</span></span></span></span></span>, throw a runtime error with message <code>"Negative number not allowed"</code>.</li>
<li>Otherwise, compute the square root of <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>N</mi></mrow><annotation encoding="application/x-tex">N</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6833em;"></span><span class="mord mathnormal" style="margin-right: 0.10903em;">N</span></span></span></span></span>.</li>
</ul>
</li>
<li>Do <strong>not</strong> catch the exception in the inner block.</li>
<li>The exception must propagate and be handled in the <strong>outer catch block</strong>.</li>
</ul>
<hr>
<h3>Input Format</h3>
<ul>
<li>The only line of input contains a single integer <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>N</mi></mrow><annotation encoding="application/x-tex">N</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6833em;"></span><span class="mord mathnormal" style="margin-right: 0.10903em;">N</span></span></span></span></span>.</li>
</ul>
<hr>
<h3>Output Format</h3>
<ul>
<li>
<p>If computation is successful, print:</p>
<p><code>Square Root: X</code></p>
</li>
<li>
<p>If an exception occurs, print:</p>
<p><code>Exception Caught: MESSAGE</code></p>
</li>
</ul>
<p>Where <code>MESSAGE</code> is the exception message.</p>
<hr>
<h3>Constraints</h3>
<ul>
<li><span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mo>−</mo><msup><mn>10</mn><mn>9</mn></msup><mo>≤</mo><mi>N</mi><mo>≤</mo><msup><mn>10</mn><mn>9</mn></msup></mrow><annotation encoding="application/x-tex">-10^9 \leq N \leq 10^9</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.9501em; vertical-align: -0.136em;"></span><span class="mord">−</span><span class="mord">1</span><span class="mord"><span class="mord">0</span><span class="msupsub"><span class="vlist-t"><span class="vlist-r"><span class="vlist" style="height: 0.8141em;"><span style="top: -3.063em; margin-right: 0.05em;"><span class="pstrut" style="height: 2.7em;"></span><span class="sizing reset-size6 size3 mtight"><span class="mord mtight">9</span></span></span></span></span></span></span></span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel">≤</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.8193em; vertical-align: -0.136em;"></span><span class="mord mathnormal" style="margin-right: 0.10903em;">N</span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel">≤</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.8141em;"></span><span class="mord">1</span><span class="mord"><span class="mord">0</span><span class="msupsub"><span class="vlist-t"><span class="vlist-r"><span class="vlist" style="height: 0.8141em;"><span style="top: -3.063em; margin-right: 0.05em;"><span class="pstrut" style="height: 2.7em;"></span><span class="sizing reset-size6 size3 mtight"><span class="mord mtight">9</span></span></span></span></span></span></span></span></span></span></span></span></li>
</ul>
<hr>
<h3>Important Notes</h3>
<ul>
<li>You must use <strong>nested try-catch blocks</strong>.</li>
<li>The inner block must <strong>throw</strong> the exception but must not handle it.</li>
<li>The outer block must <strong>catch and handle</strong> the exception.</li>
<li>Solutions that directly check conditions without using exception handling may fail hidden test cases.</li>
</ul>
<hr>
<h3 class="notranslate">Sample 1:</h3>
<div class="_input_output__table_bh3c4_231 notranslate" bis_skin_checked="1"><div class="_text_copy__container_bh3c4_235" bis_skin_checked="1"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248" bis_skin_checked="1"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;" bis_skin_checked="1"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251" bis_skin_checked="1"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;" bis_skin_checked="1"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254" bis_skin_checked="1"><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>81</pre></div><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>Square Root: 9</pre></div></div></div>
<h3 class="notranslate">Sample 2:</h3>
<div class="_input_output__table_bh3c4_231 notranslate" bis_skin_checked="1"><div class="_text_copy__container_bh3c4_235" bis_skin_checked="1"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248" bis_skin_checked="1"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;" bis_skin_checked="1"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251" bis_skin_checked="1"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;" bis_skin_checked="1"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254" bis_skin_checked="1"><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>-10</pre></div><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>Exception Caught: Negative number not allowed
</pre></div></div></div><div bis_skin_checked="1"></div></div></div>