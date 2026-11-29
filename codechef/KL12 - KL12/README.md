<h2><a href="https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/KL12?tab=statement" target="_blank" rel="noopener noreferrer">KL12 — KL12</a></h2>

| | |
|---|---|
| **Difficulty** | Difficulty: Medium |
| **Language** | C++​ |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [CodeChef KL12](https://www.codechef.com/learn/course/tiet-uta018-oops-cpp-2026/EPIRND21/problems/KL12?tab=statement) |

## Topics
_No tags available_

---

## Problem Statement

<div class="_problemStatementWrapper_bh3c4_33" bis_skin_checked="1"><div class="_problemBodyContent_bh3c4_71" bis_skin_checked="1"><h3 class="notranslate">RAII-Based Resource Cleanup</h3><p>You are required to demonstrate <strong>RAII (Resource Acquisition Is Initialization)</strong> in C++ by ensuring proper resource cleanup when an exception is thrown.</p>
<p>You must design a class that acquires a resource during initialization and automatically releases it when the object goes out of scope, even if an exception occurs.</p>
<hr>
<h3>Requirements</h3>
<ul>
<li>Create a class <code>Resource</code>:
<ul>
<li>Constructor should simulate acquiring a resource.</li>
<li>Destructor should simulate releasing the resource.</li>
</ul>
</li>
<li>Implement a function <code>process(A)</code>:
<ul>
<li>Create a <code>Resource</code> object inside this function.</li>
<li>If <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>A</mi><mo><</mo><mn>0</mn></mrow><annotation encoding="application/x-tex">A < 0</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.7224em; vertical-align: -0.0391em;"></span><span class="mord mathnormal">A</span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel"><</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.6444em;"></span><span class="mord">0</span></span></span></span></span>, throw an exception with message <code>"Negative input"</code>.</li>
<li>Otherwise, print:</li>
</ul>
</li>
</ul>
<p>Processing successful</p>
<ul>
<li>Use RAII to ensure that the resource is released automatically when:
<ul>
<li>The function exits normally.</li>
<li>The function exits due to an exception.</li>
</ul>
</li>
</ul>
<hr>
<h3>Input Format</h3>
<ul>
<li>The only line of input contains an integer <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mi>A</mi></mrow><annotation encoding="application/x-tex">A</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6833em;"></span><span class="mord mathnormal">A</span></span></span></span></span>.</li>
</ul>
<hr>
<h3>Output Format</h3>
<p>For each input, print messages in the following order:</p>
<ul>
<li>When resource is acquired:</li>
</ul>
<p>Resource Acquired</p>
<ul>
<li>
<p>If no exception:</p>
<ul>
<li>Processing successful</li>
</ul>
</li>
<li>
<p>If exception:</p>
<ul>
<li>Exception: MESSAGE</li>
</ul>
</li>
<li>
<p>When resource is released:</p>
</li>
</ul>
<p>Resource Released</p>
<hr>
<h3>Constraints</h3>
<ul>
<li><span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mo>−</mo><msup><mn>10</mn><mn>9</mn></msup><mo>≤</mo><mi>A</mi><mo>≤</mo><msup><mn>10</mn><mn>9</mn></msup></mrow><annotation encoding="application/x-tex">-10^9 \leq A \leq 10^9</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.9501em; vertical-align: -0.136em;"></span><span class="mord">−</span><span class="mord">1</span><span class="mord"><span class="mord">0</span><span class="msupsub"><span class="vlist-t"><span class="vlist-r"><span class="vlist" style="height: 0.8141em;"><span style="top: -3.063em; margin-right: 0.05em;"><span class="pstrut" style="height: 2.7em;"></span><span class="sizing reset-size6 size3 mtight"><span class="mord mtight">9</span></span></span></span></span></span></span></span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel">≤</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.8193em; vertical-align: -0.136em;"></span><span class="mord mathnormal">A</span><span class="mspace" style="margin-right: 0.2778em;"></span><span class="mrel">≤</span><span class="mspace" style="margin-right: 0.2778em;"></span></span><span class="base"><span class="strut" style="height: 0.8141em;"></span><span class="mord">1</span><span class="mord"><span class="mord">0</span><span class="msupsub"><span class="vlist-t"><span class="vlist-r"><span class="vlist" style="height: 0.8141em;"><span style="top: -3.063em; margin-right: 0.05em;"><span class="pstrut" style="height: 2.7em;"></span><span class="sizing reset-size6 size3 mtight"><span class="mord mtight">9</span></span></span></span></span></span></span></span></span></span></span></span></li>
</ul>
<hr>
<h3>Important Notes</h3>
<ul>
<li>You must rely on <strong>RAII principles</strong> (destructor-based cleanup).</li>
<li>Manual cleanup inside catch blocks is not allowed.</li>
<li>The destructor must handle cleanup automatically.</li>
<li>The judge may verify correct ordering of outputs.</li>
<li>Hardcoded outputs may fail hidden test cases.</li>
</ul>
<hr>
<h3 class="notranslate">Sample 1:</h3>
<div class="_input_output__table_bh3c4_231 notranslate" bis_skin_checked="1"><div class="_text_copy__container_bh3c4_235" bis_skin_checked="1"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248" bis_skin_checked="1"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251" bis_skin_checked="1"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254" bis_skin_checked="1"><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>5
</pre></div><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>Resource Acquired
Processing successful
Resource Released</pre></div></div></div>
<h3 class="notranslate">Sample 2:</h3>
<div class="_input_output__table_bh3c4_231 notranslate" bis_skin_checked="1"><div class="_text_copy__container_bh3c4_235" bis_skin_checked="1"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248" bis_skin_checked="1"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251" bis_skin_checked="1"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254" bis_skin_checked="1"><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>-3</pre></div><div class="_values_bh3c4_254" bis_skin_checked="1"><pre>Resource Acquired
Exception: Negative input
Resource Released</pre></div></div></div><div bis_skin_checked="1"></div></div></div>