<h2><a href="https://leetcode.com/problems/reveal-cards-in-increasing-order">950. Reveal Cards In Increasing Order</a></h2><h3>Medium</h3><hr><p>You are given an integer array <code>deck</code>. There is a deck of cards where every card has a unique integer. The integer on the <code>i<sup>th</sup></code> card is <code>deck[i]</code>.</p>

<p>You can order the deck in any order you want. Initially, all the cards start face down (unrevealed) in one deck.</p>

<p>You will do the following steps repeatedly until all cards are revealed:</p>

<ol>
	<li>Take the top card of the deck, reveal it, and take it out of the deck.</li>
	<li>If there are still cards in the deck then put the next top card of the deck at the bottom of the deck.</li>
	<li>If there are still unrevealed cards, go back to step 1. Otherwise, stop.</li>
</ol>

<p>Return <em>an ordering of the deck that would reveal the cards in increasing order</em>.</p>

<p><strong>Note</strong> that the first entry in the answer is considered to be the top of the deck.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> deck = [17,13,11,2,3,5,7]
<strong>Output:</strong> [2,13,3,11,5,17,7]
<strong>Explanation:</strong> 
We get the deck in the order [17,13,11,2,3,5,7] (this order does not matter), and reorder it.
After reordering, the deck starts as [2,13,3,11,5,17,7], where 2 is the top of the deck.
We reveal 2, and move 13 to the bottom.  The deck is now [3,11,5,17,7,13].
We reveal 3, and move 11 to the bottom.  The deck is now [5,17,7,13,11].
We reveal 5, and move 17 to the bottom.  The deck is now [7,13,11,17].
We reveal 7, and move 13 to the bottom.  The deck is now [11,17,13].
We reveal 11, and move 17 to the bottom.  The deck is now [13,17].
We reveal 13, and move 17 to the bottom.  The deck is now [17].
We reveal 17.
Since all the cards revealed are in increasing order, the answer is correct.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> deck = [1,1000]
<strong>Output:</strong> [1,1000]
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= deck.length &lt;= 1000</code></li>
	<li><code>1 &lt;= deck[i] &lt;= 10<sup>6</sup></code></li>
	<li>All the values of <code>deck</code> are <strong>unique</strong>.</li>
</ul>
# Learning

## 1. My Approach – Reverse Simulation

Initially, I tried to solve the problem using a queue and mathematical calculations to determine the positions of the cards.

However, calculating positions using queue sizes and midpoints made the solution unnecessarily complicated.

Then I realized that instead of simulating the process forward, I could reconstruct the original deck by simulating the operations **in reverse**.

### Key Observation

Original operations:
1. Remove the front element (reveal the card).
2. Move the next front element to the back.

Reverse operations:
1. Move the back element to the front.
2. Insert the previously revealed card at the front.

Since we have to reveal cards in increasing order, we first sort the array.

## 2. Mistakes I Made

### Mistake 1: Overcomplicating the forward simulation

Initially, I tried to calculate positions using queue sizes, midpoints and mathematical conditions.

**Learning:** Sometimes changing the direction of simulation makes a problem much easier.

### Mistake 2: Incorrect order of reverse operations

Reverse operations must be performed in the opposite order of the original operations.

### Mistake 3: Vector size misunderstanding

I used:

```cpp
deck.pop_back();
```

to remove elements from the sorted deck.

Later, I tried accessing the original `n` positions using:

```cpp
deck[i] = dq.front();
```

This caused an out-of-bounds access because `pop_back()` decreases the vector's size.

**Correction:** Use a separate answer vector and insert elements using `push_back()`.

## 3. Time and Space Complexity

**Space Complexity:** O(n) auxiliary space for the deque and answer vector.

**Problem solved through: Reverse Simulation + Deque.**
# Method 2: Finding the position first
## Approach:
steps:
1. Sort the cards in increasing order.
2. Create a queue containing indices.
3. Simulate the question's operations on these indices:
   - Remove the front index and store it.
   - Move the next index to the back.
4. We get the reveal order of positions.
5. Put the sorted cards into these positions.
### Why?
Instead of rearranging actual cards repeatedly, we first calculate which position will be revealed first, second, third, etc.

Then we place the smallest card at the first revealed position, the second-smallest at the second revealed position, and so on.
