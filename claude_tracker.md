# LeetCode Mastery Plan: All Patterns, Beginner to Advanced

Nov 30, 2026 · @Sahil

## How to use this plan

This plan takes you from fundamentals to interview-ready in 20 weeks: about 350 problems across 26 pattern ladders, where every pattern climbs from Easy to Medium to Hard before you move on. It assumes about 2 hours a day, 6 days a week (roughly 17 new problems a week), and works in any language (Python, Java and C++ all fit). Problems are listed by LeetCode number and name, so search the number on leetcode.com.

| Phase | Weeks | Patterns | Problems | Easy / Medium / Hard |
| --- | --- | --- | --- | --- |
| 0. Foundations | 0 | Big-O, language toolkit, warm-ups | 8 | 100% / 0% / 0% |
| 1. Core patterns | 1-6 | Arrays and hashing, two pointers, sliding window, stack, binary search, linked list | 93 | 30% / 58% / 12% |
| 2. Structures and search | 7-10 | Trees, BST, heap, intervals, greedy, trie, backtracking | 88 | 20% / 65% / 15% |
| 3. Graphs, DP, bits, math | 11-16 | Graphs, union-find, shortest paths, dynamic programming, bit manipulation, math | 119 | 15% / 66% / 18% |
| 4. Advanced and mocks | 17-20 | Monotonic structures, range queries, advanced graphs, strings, design, mixed hards, mock interviews | 45 | 9% / 31% / 60% |

### Weekly rhythm

1. Days 1-4: learn the pattern on day 1, then solve 3-5 new problems a day from its ladder. Easy ones take 10-15 minutes.
2. Day 5: redo the problems you needed hints for, the previous week's weakest three, and the ladder's Reinforce line.
3. Day 6: a timed mixed set of 3 problems (Easy 15 min, Medium 25, Hard 40) from patterns you have already covered.
4. Day 7: rest. Skipping rest is how people burn out in week 6.

### The method for every problem

1. Read it, restate it in one sentence, and use the constraints to guess the target complexity (n up to 10^5 means O(n log n) or better).
2. Attempt it against the timer: Easy 15 minutes, Medium 25, Hard 40.
3. If stuck at the timer, take hints in order: the pattern name, then the approach in words, then the code. Never open code first.
4. Write the final solution cleanly and say its time and space complexity out loud.
5. Log it, then redo it from a blank editor on day +1, +7 and +21.

### Rule for levelling up

Move to the next tier of a ladder only when you solved at least 70% of the current tier unaided inside the timer. Below that, repeat the tier's problems you missed and add two from the Reinforce line before moving on.

## Phase 0: Foundations (Week 0, 3-4 days)

Spend this week getting fluent in one language and reading constraints like a map, so that Phase 1 is about patterns and not syntax.

### Constraints tell you the complexity

| Input size n | Target complexity | Typical approach |
| --- | --- | --- |
| up to 10 | O(n!) | Permutations, backtracking |
| up to 20 | O(2^n) | Subsets, bitmask |
| up to 500 | O(n^3) | Floyd-Warshall, 3D DP |
| up to 5,000 | O(n^2) | 2D DP, all pairs |
| up to 10^5 | O(n log n) | Sorting, heap, binary search |
| up to 10^6 | O(n) | Hash map, two pointers, sliding window |
| 10^9 or more | O(log n) or O(1) | Binary search on the answer, math |

### Language toolkit to know cold

| Need | Python | Java |
| --- | --- | --- |
| Map with default values, counting | defaultdict, Counter | HashMap with merge, getOrDefault |
| Queue or stack with fast ends | collections.deque | ArrayDeque |
| Min-heap (max-heap) | heapq (push negated values) | PriorityQueue (reverse comparator) |
| Binary search in a sorted list | bisect\_left, bisect\_right | Arrays.binarySearch, TreeMap floorKey |
| Sorted map or set | sortedcontainers.SortedList | TreeMap, TreeSet |
| Build strings | list plus "".join | StringBuilder |
| Infinity | float('inf') | Long.MAX\_VALUE (watch overflow) |

In Python, raise the recursion limit for deep DFS, or write the DFS iteratively.

### Warm-up problems (all Easy, finish in one sitting each)

| # | Problem | Practises |
| --- | --- | --- |
| 412 | Fizz Buzz | Loops, conditionals |
| 344 | Reverse String | In-place swap |
| 1480 | Running Sum of 1d Array | Prefix sums |
| 1672 | Richest Customer Wealth | Nested loops, max |
| 905 | Sort Array By Parity | In-place partition |
| 1431 | Kids With the Greatest Number of Candies | Single pass plus max |
| 961 | N-Repeated Element in Size 2N Array | Hash set |
| 557 | Reverse Words in a String III | String split and join |

Exit test: you can write a hash-map frequency count and a loop with two indexes without looking anything up.

## Phase 1: Core patterns (Weeks 1-6)

These six patterns show up constantly in interviews, and every later phase builds on them. Weeks: 1 = arrays and hashing, 2 = two pointers, 3 = sliding window, 4 = stack, 5 = binary search, 6 = linked list plus a checkpoint. Each ladder is ordered Easy to Medium to Hard; solve in order.

### Arrays and hashing (Week 1)

Trade memory for time: a hash map or prefix sum turns a nested loop into one pass.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 217 | Contains Duplicate | Easy | Hash set |
| 242 | Valid Anagram | Easy | Frequency count |
| 1 | Two Sum | Easy | Store complement in a map |
| 169 | Majority Element | Easy | Boyer-Moore voting |
| 118 | Pascal's Triangle | Easy | Build row from previous row |
| 724 | Find Pivot Index | Easy | Prefix sum |
| 49 | Group Anagrams | Medium | Sorted string or count tuple as key |
| 347 | Top K Frequent Elements | Medium | Bucket sort by frequency |
| 238 | Product of Array Except Self | Medium | Prefix and suffix products |
| 36 | Valid Sudoku | Medium | One set per row, column, box |
| 128 | Longest Consecutive Sequence | Medium | Start counting only at sequence starts |
| 560 | Subarray Sum Equals K | Medium | Prefix sum frequency map |
| 525 | Contiguous Array | Medium | Map 0 to -1, store first index of each sum |
| 974 | Subarray Sums Divisible by K | Medium | Prefix sum remainders |
| 73 | Set Matrix Zeroes | Medium | Use first row and column as markers |
| 54 | Spiral Matrix | Medium | Four shrinking boundaries |
| 48 | Rotate Image | Medium | Transpose, then reverse rows |
| 41 | First Missing Positive | Hard | Place each value at its own index |

Reinforce: 189 Rotate Array, 442 Find All Duplicates in an Array, 454 4Sum II.

### Two pointers (Week 2)

Two indexes move toward each other or in the same direction, usually on sorted or partitioned data, to avoid a second loop.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 125 | Valid Palindrome | Easy | Pointers from both ends |
| 26 | Remove Duplicates from Sorted Array | Easy | Slow writer, fast reader |
| 283 | Move Zeroes | Easy | Slow writer, fast reader |
| 88 | Merge Sorted Array | Easy | Fill from the back |
| 977 | Squares of a Sorted Array | Easy | Compare absolute values at both ends |
| 392 | Is Subsequence | Easy | Advance pointer on match |
| 680 | Valid Palindrome II | Easy | Allow one skip on mismatch |
| 167 | Two Sum II | Medium | Move the pointer that fixes the sum |
| 15 | 3Sum | Medium | Sort, fix one, two-pointer the rest, skip duplicates |
| 11 | Container With Most Water | Medium | Move the shorter wall |
| 75 | Sort Colors | Medium | Dutch national flag, three pointers |
| 16 | 3Sum Closest | Medium | Sort plus two pointers, track best gap |
| 18 | 4Sum | Medium | Generalise 3Sum with an outer loop |
| 42 | Trapping Rain Water | Hard | Track left max and right max as pointers meet |

Reinforce: 844 Backspace String Compare, 80 Remove Duplicates from Sorted Array II.

### Sliding window (Week 3)

Maintain a window over a contiguous range and update it in O(1) as it slides. Fixed-size windows come first, then variable windows that expand and shrink.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 121 | Best Time to Buy and Sell Stock | Easy | Track minimum price so far |
| 643 | Maximum Average Subarray I | Easy | Fixed window sum |
| 3 | Longest Substring Without Repeating Characters | Medium | Shrink on duplicate |
| 424 | Longest Repeating Character Replacement | Medium | Window size minus max frequency at most k |
| 567 | Permutation in String | Medium | Fixed window, compare counts |
| 438 | Find All Anagrams in a String | Medium | Fixed window, compare counts |
| 209 | Minimum Size Subarray Sum | Medium | Shrink while sum is enough |
| 1004 | Max Consecutive Ones III | Medium | At most k zeros in window |
| 904 | Fruit Into Baskets | Medium | At most two distinct values |
| 1423 | Maximum Points You Can Obtain from Cards | Medium | Minimise the middle window |
| 930 | Binary Subarrays With Sum | Medium | Atmost(k) minus Atmost(k-1) |
| 76 | Minimum Window Substring | Hard | Need-versus-have counters |
| 239 | Sliding Window Maximum | Hard | Monotonic deque |
| 992 | Subarrays with K Different Integers | Hard | Atmost(k) minus Atmost(k-1) |

Reinforce: 713 Subarray Product Less Than K, 1493 Longest Subarray of 1's After Deleting One Element.

### Stack (Week 4)

Use a stack for matching pairs, undo-style processing, and "next greater or smaller element" questions.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 20 | Valid Parentheses | Easy | Push opens, pop on close |
| 232 | Implement Queue using Stacks | Easy | Two stacks, amortised O(1) |
| 496 | Next Greater Element I | Easy | Monotonic stack plus map |
| 155 | Min Stack | Medium | Store running minimum with each entry |
| 150 | Evaluate Reverse Polish Notation | Medium | Pop two operands per operator |
| 739 | Daily Temperatures | Medium | Decreasing stack of indexes |
| 853 | Car Fleet | Medium | Sort by position, compare arrival times |
| 394 | Decode String | Medium | Stack of counts and partial strings |
| 71 | Simplify Path | Medium | Split on slash, pop on ".." |
| 503 | Next Greater Element II | Medium | Circular array, iterate twice |
| 901 | Online Stock Span | Medium | Stack of (price, span) |
| 227 | Basic Calculator II | Medium | Defer addition and subtraction on the stack |
| 84 | Largest Rectangle in Histogram | Hard | Increasing stack, width on pop |
| 224 | Basic Calculator | Hard | Stack for sign and result across parentheses |

Reinforce: 402 Remove K Digits, 735 Asteroid Collision.

### Binary search (Week 5)

Halve the search space whenever you can decide which half holds the answer. The advanced form searches over the answer itself, not an array index.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 704 | Binary Search | Easy | Pick one loop invariant and keep it |
| 35 | Search Insert Position | Easy | Lower bound |
| 69 | Sqrt(x) | Easy | Search the answer |
| 744 | Find Smallest Letter Greater Than Target | Easy | Upper bound with wraparound |
| 34 | Find First and Last Position of Element | Medium | Lower bound and upper bound |
| 74 | Search a 2D Matrix | Medium | Treat the matrix as one sorted array |
| 153 | Find Minimum in Rotated Sorted Array | Medium | Compare mid with right end |
| 33 | Search in Rotated Sorted Array | Medium | Find the sorted half first |
| 162 | Find Peak Element | Medium | Follow the rising slope |
| 540 | Single Element in a Sorted Array | Medium | Search on pair parity |
| 875 | Koko Eating Bananas | Medium | Binary search on speed |
| 1011 | Capacity To Ship Packages Within D Days | Medium | Binary search on capacity |
| 981 | Time Based Key-Value Store | Medium | Binary search inside a stored list |
| 410 | Split Array Largest Sum | Hard | Binary search on the largest sum plus greedy check |
| 4 | Median of Two Sorted Arrays | Hard | Partition the smaller array |

Reinforce: 378 Kth Smallest Element in a Sorted Matrix, 1482 Minimum Number of Days to Make m Bouquets, 81 Search in Rotated Sorted Array II.

### Linked list (Week 6)

Most linked-list work is pointer rewiring plus three tricks: a dummy head, fast and slow pointers, and in-place reversal. Draw every problem before coding it.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 206 | Reverse Linked List | Easy | Iterative three-pointer reversal |
| 21 | Merge Two Sorted Lists | Easy | Dummy head |
| 141 | Linked List Cycle | Easy | Fast and slow pointers |
| 876 | Middle of the Linked List | Easy | Fast and slow pointers |
| 234 | Palindrome Linked List | Easy | Find middle, reverse second half |
| 160 | Intersection of Two Linked Lists | Easy | Switch heads at the end of each list |
| 142 | Linked List Cycle II | Medium | Reset one pointer to head after meeting |
| 19 | Remove Nth Node From End of List | Medium | Pointers n apart |
| 143 | Reorder List | Medium | Middle, reverse, interleave |
| 2 | Add Two Numbers | Medium | Carry with dummy head |
| 92 | Reverse Linked List II | Medium | Reverse a sub-range in place |
| 24 | Swap Nodes in Pairs | Medium | Dummy head, rewire pairs |
| 138 | Copy List with Random Pointer | Medium | Map old node to new node |
| 287 | Find the Duplicate Number | Medium | Floyd's cycle on array indexes |
| 146 | LRU Cache | Medium | Hash map plus doubly linked list |
| 148 | Sort List | Medium | Merge sort on a list |
| 23 | Merge k Sorted Lists | Hard | Min-heap or divide and conquer |
| 25 | Reverse Nodes in k-Group | Hard | Reverse k nodes, reconnect |

Reinforce: 61 Rotate List, 82 Remove Duplicates from Sorted List II, 328 Odd Even Linked List.

### Week 6 checkpoint

Redo the 6 problems you rated hardest from Weeks 1-5 from a blank editor, inside the timers. Any you miss goes onto the day +1, +7, +21 revisit schedule again before Phase 2 starts.

## Phase 2: Structures and search (Weeks 7-10)

Now the recursion-heavy patterns. About 22 problems a week: Week 7 = trees, Week 8 = BST plus heap, Week 9 = intervals plus greedy, Week 10 = trie plus backtracking plus a checkpoint. Keep using the day +1, +7, +21 revisit schedule for Phase 1 problems you missed.

### Binary trees (Week 7)

Almost every tree problem is one of two moves: pass information down as parameters, or return information up and combine it at the parent. Decide which one before you write code.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 94 | Binary Tree Inorder Traversal | Easy | Recursive, then iterative with a stack |
| 104 | Maximum Depth of Binary Tree | Easy | Return 1 plus max of children |
| 226 | Invert Binary Tree | Easy | Swap children recursively |
| 100 | Same Tree | Easy | Compare both trees in lockstep |
| 101 | Symmetric Tree | Easy | Mirror comparison |
| 572 | Subtree of Another Tree | Easy | Same Tree check at every node |
| 543 | Diameter of Binary Tree | Easy | Return height, update answer with left plus right |
| 110 | Balanced Binary Tree | Easy | Return height, or -1 if unbalanced |
| 112 | Path Sum | Easy | Subtract as you go down |
| 102 | Binary Tree Level Order Traversal | Medium | BFS with level size |
| 199 | Binary Tree Right Side View | Medium | BFS, take last node of each level |
| 103 | Binary Tree Zigzag Level Order Traversal | Medium | BFS, alternate direction |
| 1448 | Count Good Nodes in Binary Tree | Medium | Pass max so far down |
| 236 | Lowest Common Ancestor of a Binary Tree | Medium | Return the node that is found |
| 113 | Path Sum II | Medium | DFS with a path list, backtrack |
| 437 | Path Sum III | Medium | Prefix sums on a tree path |
| 114 | Flatten Binary Tree to Linked List | Medium | Reverse postorder or Morris-style rewiring |
| 105 | Construct Binary Tree from Preorder and Inorder | Medium | Preorder gives root, inorder splits sides |
| 863 | All Nodes Distance K in Binary Tree | Medium | Parent map, then BFS |
| 124 | Binary Tree Maximum Path Sum | Hard | Return best downward path, update answer with both sides |
| 297 | Serialize and Deserialize Binary Tree | Hard | Preorder with null markers |
| 987 | Vertical Order Traversal of a Binary Tree | Hard | BFS with (column, row, value) sort |

Reinforce: 257 Binary Tree Paths, 106 Construct Binary Tree from Inorder and Postorder, 515 Find Largest Value in Each Tree Row.

### Binary search trees (Week 8)

A BST's inorder traversal is sorted, and every search or insert discards half the tree. Use both facts.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 700 | Search in a Binary Search Tree | Easy | Go left or right |
| 108 | Convert Sorted Array to Binary Search Tree | Easy | Middle element as root |
| 653 | Two Sum IV - Input is a BST | Easy | Inorder list plus two pointers |
| 235 | Lowest Common Ancestor of a BST | Medium | Split point between the two values |
| 98 | Validate Binary Search Tree | Medium | Pass min and max bounds down |
| 230 | Kth Smallest Element in a BST | Medium | Stop inorder at k |
| 701 | Insert into a Binary Search Tree | Medium | Walk down, attach as leaf |
| 450 | Delete Node in a BST | Medium | Replace with inorder successor |
| 173 | Binary Search Tree Iterator | Medium | Controlled inorder with a stack |
| 99 | Recover Binary Search Tree | Medium | Find the two inversions in inorder |
| 1373 | Maximum Sum BST in Binary Tree | Hard | Return (isBST, min, max, sum) from each node |

Reinforce: 938 Range Sum of BST, 1382 Balance a Binary Search Tree.

### Heap and priority queue (Week 8)

When you repeatedly need the smallest or largest item of a changing set, or the top k of something, reach for a heap. Keeping a heap of size k gives O(n log k).

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 703 | Kth Largest Element in a Stream | Easy | Min-heap of size k |
| 1046 | Last Stone Weight | Easy | Max-heap simulation |
| 973 | K Closest Points to Origin | Medium | Max-heap of size k |
| 215 | Kth Largest Element in an Array | Medium | Heap, then quickselect |
| 621 | Task Scheduler | Medium | Max-heap plus cooldown queue, or the math formula |
| 767 | Reorganize String | Medium | Always place the most frequent remaining letter |
| 355 | Design Twitter | Medium | Merge k sorted feeds with a heap |
| 373 | Find K Pairs with Smallest Sums | Medium | Push neighbours of the popped pair |
| 451 | Sort Characters By Frequency | Medium | Count, then heap or bucket |
| 295 | Find Median from Data Stream | Hard | Two heaps balanced in size |
| 502 | IPO | Hard | Max-heap of affordable projects |

Reinforce: 692 Top K Frequent Words, 1337 The K Weakest Rows in a Matrix.

### Intervals (Week 9)

Sort by start (or by end for scheduling problems), then sweep once and compare each interval with the previous one.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 228 | Summary Ranges | Easy | Group consecutive runs |
| 56 | Merge Intervals | Medium | Sort by start, extend the last interval |
| 57 | Insert Interval | Medium | Three phases: before, overlap, after |
| 435 | Non-overlapping Intervals | Medium | Sort by end, keep earliest finishers |
| 452 | Minimum Number of Arrows to Burst Balloons | Medium | Sort by end, shoot at the end |
| 986 | Interval List Intersections | Medium | Two pointers over both lists |
| 729 | My Calendar I | Medium | Check overlap on insert |
| 1094 | Car Pooling | Medium | Difference array or sweep line |
| 1851 | Minimum Interval to Include Each Query | Hard | Sort queries, min-heap of intervals by size |
| 352 | Data Stream as Disjoint Intervals | Hard | Sorted structure with merge on insert |

Reinforce: 2406 Divide Intervals Into Minimum Number of Groups, 731 My Calendar II.

### Greedy (Week 9)

A greedy solution makes the locally best choice and never revisits it. The skill is proving to yourself why the local choice is safe; try to find a counterexample before you trust it.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 455 | Assign Cookies | Easy | Sort both, match smallest sufficient |
| 860 | Lemonade Change | Easy | Prefer giving the larger bill as change |
| 53 | Maximum Subarray | Medium | Kadane: drop a negative running sum |
| 122 | Best Time to Buy and Sell Stock II | Medium | Sum every positive difference |
| 55 | Jump Game | Medium | Track the farthest reachable index |
| 45 | Jump Game II | Medium | BFS by levels of reach |
| 134 | Gas Station | Medium | Reset start when the tank goes negative |
| 763 | Partition Labels | Medium | Last occurrence of each letter |
| 846 | Hand of Straights | Medium | Always start from the smallest card |
| 678 | Valid Parenthesis String | Medium | Track the range of possible open counts |
| 406 | Queue Reconstruction by Height | Medium | Sort by height, insert by count |
| 135 | Candy | Hard | Two passes, left to right and right to left |

Reinforce: 1029 Two City Scheduling, 991 Broken Calculator, 330 Patching Array.

### Trie (Week 10)

A trie stores strings by shared prefixes, so prefix queries cost O(length of the word), not O(number of words).

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 14 | Longest Common Prefix | Easy | Vertical scan, or a trie |
| 208 | Implement Trie (Prefix Tree) | Medium | Node with children map and end flag |
| 211 | Design Add and Search Words Data Structure | Medium | DFS on wildcard |
| 421 | Maximum XOR of Two Numbers in an Array | Medium | Binary trie, greedy opposite bit |
| 212 | Word Search II | Hard | Trie plus grid DFS, prune finished branches |

Reinforce: 648 Replace Words, 677 Map Sum Pairs.

### Backtracking (Week 10)

Backtracking is DFS over a decision tree: choose, recurse, undo. Most problems fit one template, so learn the template once and vary only the choices and the pruning.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 78 | Subsets | Medium | Include or skip each element |
| 90 | Subsets II | Medium | Sort, skip equal siblings |
| 46 | Permutations | Medium | Used array |
| 47 | Permutations II | Medium | Sort, skip equal unused siblings |
| 77 | Combinations | Medium | Start index prevents reordering |
| 39 | Combination Sum | Medium | Reuse allowed, recurse on same index |
| 40 | Combination Sum II | Medium | Sort, skip duplicates at each level |
| 216 | Combination Sum III | Medium | Fixed size and sum |
| 17 | Letter Combinations of a Phone Number | Medium | One digit per level |
| 22 | Generate Parentheses | Medium | Track open and close counts |
| 79 | Word Search | Medium | Grid DFS with visited marking |
| 131 | Palindrome Partitioning | Medium | Cut where the prefix is a palindrome |
| 93 | Restore IP Addresses | Medium | Four segments, validity pruning |
| 698 | Partition to K Equal Sum Subsets | Medium | Fill buckets, prune on sum |
| 51 | N-Queens | Hard | Column, diagonal, anti-diagonal sets |
| 37 | Sudoku Solver | Hard | Try digits, constraint pruning |
| 301 | Remove Invalid Parentheses | Hard | BFS by removals, or DFS with counts |

Reinforce: 784 Letter Case Permutation, 1079 Letter Tile Possibilities, 52 N-Queens II.

### Week 10 checkpoint

Timed set, 2.5 hours: one Medium each from trees, heap, intervals and backtracking, plus one Hard of your choice from this phase. Anything below 70% unaided sends you back to that ladder's Reinforce line.

## Phase 3: Graphs, dynamic programming, bits and math (Weeks 11-16)

This is the hardest phase and the one that separates good candidates from great ones. Weeks 11-12 = graphs, Weeks 13-15 = dynamic programming, Week 16 = bit manipulation, math and a phase checkpoint. Expect about 20 problems a week.

### Graph traversal and grids (Week 11)

Treat a grid as an implicit graph with four neighbours. DFS answers "is it connected, is there a cycle"; BFS answers "what is the shortest path in steps". Multi-source BFS starts from every source at once.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 733 | Flood Fill | Easy | DFS from the start cell |
| 1971 | Find if Path Exists in Graph | Easy | Build adjacency list, DFS or BFS |
| 997 | Find the Town Judge | Easy | In-degree minus out-degree |
| 200 | Number of Islands | Medium | DFS or BFS per unvisited land cell |
| 695 | Max Area of Island | Medium | DFS returns area |
| 133 | Clone Graph | Medium | Map old node to clone during DFS |
| 417 | Pacific Atlantic Water Flow | Medium | Reverse search from each ocean |
| 130 | Surrounded Regions | Medium | Mark border-connected cells first |
| 994 | Rotting Oranges | Medium | Multi-source BFS by minute |
| 542 | 01 Matrix | Medium | Multi-source BFS from all zeros |
| 1091 | Shortest Path in Binary Matrix | Medium | BFS with eight directions |
| 785 | Is Graph Bipartite? | Medium | Two-colour with BFS or DFS |
| 399 | Evaluate Division | Medium | Weighted graph, DFS multiplies ratios |
| 802 | Find Eventual Safe States | Medium | DFS with three states, or reverse topological sort |
| 127 | Word Ladder | Hard | BFS over one-letter changes |
| 329 | Longest Increasing Path in a Matrix | Hard | DFS with memoisation |

Reinforce: 463 Island Perimeter, 79 Word Search (redo), 1020 Number of Enclaves.

### Union-Find and topological sort (Week 12)

Union-Find answers "are these two connected" as edges arrive; use path compression and union by size. Topological sort orders a directed acyclic graph by dependency; a cycle means no valid order.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 547 | Number of Provinces | Medium | Count components |
| 684 | Redundant Connection | Medium | The edge whose endpoints are already joined |
| 990 | Satisfiability of Equality Equations | Medium | Union equals first, check not-equals second |
| 721 | Accounts Merge | Medium | Union emails, group by root |
| 1319 | Number of Operations to Make Network Connected | Medium | Components minus one, if enough cables |
| 207 | Course Schedule | Medium | Kahn's algorithm, detect cycle |
| 210 | Course Schedule II | Medium | Kahn's algorithm, output the order |
| 1557 | Minimum Number of Vertices to Reach All Nodes | Medium | Nodes with in-degree zero |
| 2115 | Find All Possible Recipes from Given Supplies | Medium | Topological sort on ingredients |
| 310 | Minimum Height Trees | Medium | Peel leaves layer by layer |
| 1203 | Sort Items by Groups Respecting Dependencies | Hard | Two-level topological sort |

Reinforce: 1061 Lexicographically Smallest Equivalent String, 1462 Course Schedule IV.

### Shortest paths and minimum spanning trees (Week 12)

BFS handles equal weights. Dijkstra handles non-negative weights with a min-heap. Bellman-Ford handles a bounded number of edges. Kruskal or Prim connects everything at minimum total cost.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 743 | Network Delay Time | Medium | Dijkstra, answer is the max distance |
| 787 | Cheapest Flights Within K Stops | Medium | Bellman-Ford limited to k+1 rounds |
| 1631 | Path With Minimum Effort | Medium | Dijkstra where cost is max edge so far |
| 1514 | Path with Maximum Probability | Medium | Dijkstra with a max-heap on probability |
| 1976 | Number of Ways to Arrive at Destination | Medium | Dijkstra plus path counting |
| 1584 | Min Cost to Connect All Points | Medium | Kruskal or Prim |
| 1334 | Find the City With the Smallest Number of Neighbors | Medium | Floyd-Warshall |
| 778 | Swim in Rising Water | Hard | Dijkstra on max height, or binary search plus BFS |
| 332 | Reconstruct Itinerary | Hard | Hierholzer's Eulerian path |

Reinforce: 1102 Path With Maximum Minimum Value, 1368 Minimum Cost to Make at Least One Valid Path in a Grid (0-1 BFS).

### How to attack any DP problem

1. Define the state in one sentence: "dp\[i\] is the best answer using the first i items".
2. Write the transition: how dp\[i\] comes from smaller states.
3. Set base cases, then choose the fill order (or use top-down recursion with a cache).
4. Check the answer cell, and check a tiny example by hand.
5. Only after it passes, shrink memory: a 2D table that reads only the previous row becomes two rows or one.

Write the plain recursion first for every problem in Week 13. Adding the cache is then a two-line change, and you will see why DP works.

### One-dimensional DP (Week 13)

The state is a single index or a single amount. Start with Fibonacci-shaped problems, then "take or skip" and "best ending here" problems.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 509 | Fibonacci Number | Easy | Two rolling variables |
| 70 | Climbing Stairs | Easy | dp\[i\] = dp\[i-1\] + dp\[i-2\] |
| 746 | Min Cost Climbing Stairs | Easy | Cheapest way to reach each step |
| 1137 | N-th Tribonacci Number | Easy | Three rolling variables |
| 198 | House Robber | Medium | Take or skip |
| 213 | House Robber II | Medium | Run House Robber twice on the circle |
| 337 | House Robber III | Medium | Tree DP returning (take, skip) |
| 740 | Delete and Earn | Medium | Reduces to House Robber on values |
| 91 | Decode Ways | Medium | One or two digits per step |
| 322 | Coin Change | Medium | Unbounded, fewest coins per amount |
| 279 | Perfect Squares | Medium | Coin Change with square numbers |
| 377 | Combination Sum IV | Medium | Count ordered ways, amount outer loop |
| 343 | Integer Break | Medium | Best split of each number |
| 139 | Word Break | Medium | dp\[i\] true if a word ends at i |
| 300 | Longest Increasing Subsequence | Medium | O(n^2) DP, then patience sorting with binary search |
| 673 | Number of Longest Increasing Subsequence | Medium | Track length and count together |
| 152 | Maximum Product Subarray | Medium | Keep both max and min ending here |
| 5 | Longest Palindromic Substring | Medium | Expand around centre |
| 647 | Palindromic Substrings | Medium | Expand around centre |
| 354 | Russian Doll Envelopes | Hard | Sort, then LIS on the second dimension |
| 1235 | Maximum Profit in Job Scheduling | Hard | Sort by end, binary search the last compatible job |

Reinforce: 55 Jump Game as DP, 1218 Longest Arithmetic Subsequence of Given Difference, 1416 Restore The Array.

### Two-dimensional DP: grids, strings and knapsack (Week 14)

Two indexes (two strings, or row and column) or an index plus a capacity. Draw the table for a tiny input and fill it by hand before coding.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 62 | Unique Paths | Medium | Sum of the cell above and the cell to the left |
| 63 | Unique Paths II | Medium | Obstacles contribute zero |
| 64 | Minimum Path Sum | Medium | Min of above and left, plus cell |
| 931 | Minimum Falling Path Sum | Medium | Min of three cells above |
| 120 | Triangle | Medium | Fill bottom-up in one array |
| 221 | Maximal Square | Medium | Min of three neighbours plus one |
| 1277 | Count Square Submatrices with All Ones | Medium | Same recurrence, sum the table |
| 1143 | Longest Common Subsequence | Medium | Match: diagonal plus one; else max of up and left |
| 718 | Maximum Length of Repeated Subarray | Medium | Like LCS, but reset to zero on mismatch |
| 516 | Longest Palindromic Subsequence | Medium | LCS of the string and its reverse |
| 72 | Edit Distance | Medium | Insert, delete, replace transitions |
| 97 | Interleaving String | Medium | dp\[i\]\[j\] from taking next char of s1 or s2 |
| 416 | Partition Equal Subset Sum | Medium | 0/1 knapsack to half the sum |
| 1049 | Last Stone Weight II | Medium | Knapsack toward half the total |
| 494 | Target Sum | Medium | Subset sum with a derived target |
| 518 | Coin Change II | Medium | Count combinations, coin outer loop |
| 474 | Ones and Zeroes | Medium | 0/1 knapsack with two capacities |
| 115 | Distinct Subsequences | Hard | Count ways to match prefix of t |
| 1312 | Minimum Insertion Steps to Make a String Palindrome | Hard | Length minus longest palindromic subsequence |
| 44 | Wildcard Matching | Hard | Star matches empty or one more character |
| 10 | Regular Expression Matching | Hard | Star applies to the previous character |

Reinforce: 583 Delete Operation for Two Strings, 1035 Uncrossed Lines, 198 and 322 redone in bottom-up form.

### Advanced DP: states, intervals, games and bitmasks (Week 15)

These problems need a richer state: a mode you are in, a sub-interval, whose turn it is, or a set of visited items as a bitmask. Take two days on the interval and bitmask sections.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 309 | Best Time to Buy and Sell Stock with Cooldown | Medium | State machine: hold, sold, rest |
| 714 | Best Time to Buy and Sell Stock with Transaction Fee | Medium | Two states, hold and free |
| 123 | Best Time to Buy and Sell Stock III | Hard | State machine with at most two transactions |
| 188 | Best Time to Buy and Sell Stock IV | Hard | State machine with k transactions |
| 96 | Unique Binary Search Trees | Medium | Choose a root, multiply left and right counts |
| 646 | Maximum Length of Pair Chain | Medium | Sort by end, greedy or LIS-style DP |
| 375 | Guess Number Higher or Lower II | Medium | Interval DP, minimise the worst case |
| 312 | Burst Balloons | Hard | Interval DP, choose the last balloon |
| 1547 | Minimum Cost to Cut a Stick | Hard | Interval DP over cut positions |
| 87 | Scramble String | Hard | Interval DP with swap or no swap |
| 877 | Stone Game | Medium | Minimax: difference of scores |
| 486 | Predict the Winner | Medium | Interval DP on score difference |
| 464 | Can I Win | Medium | Bitmask of used numbers, memoised |
| 847 | Shortest Path Visiting All Nodes | Hard | BFS over (node, visited mask) |
| 1125 | Smallest Sufficient Team | Hard | Bitmask of covered skills |
| 943 | Find the Shortest Superstring | Hard | Bitmask TSP on string overlaps |
| 902 | Numbers At Most N Given Digit Set | Hard | Digit DP, stretch goal |
| 233 | Number of Digit One | Hard | Digit DP, stretch goal |

Reinforce: 322 and 1143 redone from memory, 1000 Minimum Cost to Merge Stones, 1458 Max Dot Product of Two Subsequences.

### Bit manipulation (Week 16)

Learn five tricks: x & (x-1) clears the lowest set bit, x & -x isolates it, XOR cancels pairs, shifts multiply or divide by two, and a bitmask stores a small set.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 136 | Single Number | Easy | XOR cancels pairs |
| 191 | Number of 1 Bits | Easy | Clear the lowest set bit repeatedly |
| 338 | Counting Bits | Easy | dp\[i\] = dp\[i >> 1\] + (i & 1) |
| 190 | Reverse Bits | Easy | Shift out one bit at a time |
| 268 | Missing Number | Easy | XOR with indexes |
| 231 | Power of Two | Easy | x & (x-1) equals 0 |
| 389 | Find the Difference | Easy | XOR both strings |
| 371 | Sum of Two Integers | Medium | XOR for sum, AND shifted for carry |
| 260 | Single Number III | Medium | Split into two groups on a differing bit |
| 137 | Single Number II | Medium | Count bits modulo 3 |
| 201 | Bitwise AND of Numbers Range | Medium | Common binary prefix |
| 1318 | Minimum Flips to Make a OR b Equal to c | Medium | Check each bit position |

Reinforce: 461 Hamming Distance, 78 Subsets via bitmask, 1239 Maximum Length of a Concatenated String with Unique Characters.

### Math and number theory (Week 16)

Math problems reward knowing a handful of ideas: fast exponentiation, the sieve, digit-by-digit arithmetic, and watching for integer overflow.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 9 | Palindrome Number | Easy | Reverse half the digits |
| 13 | Roman to Integer | Easy | Subtract when a smaller value precedes a larger one |
| 202 | Happy Number | Easy | Cycle detection |
| 168 | Excel Sheet Column Title | Easy | Base 26 with an offset of one |
| 50 | Pow(x, n) | Medium | Fast exponentiation, handle negative n |
| 43 | Multiply Strings | Medium | Grade-school multiplication into an array |
| 204 | Count Primes | Medium | Sieve of Eratosthenes |
| 172 | Factorial Trailing Zeroes | Medium | Count factors of five |
| 8 | String to Integer (atoi) | Medium | Careful state handling and clamping |
| 29 | Divide Two Integers | Medium | Subtract shifted divisors |
| 149 | Max Points on a Line | Hard | Slope as a reduced fraction in a map |

Reinforce: 66 Plus One, 12 Integer to Roman, 2013 Detect Squares.

### Phase 3 checkpoint (end of Week 16)

Timed 3-hour session: two graph problems (one BFS, one Dijkstra or topological sort), two DP problems (one 1D, one 2D) and one Hard of your choice. If DP is below 70% unaided, repeat Week 13 and 14 problems you missed before starting Phase 4; DP is the pattern that pays back most for extra time.

## Phase 4: Advanced patterns and mock interviews (Weeks 17-20)

The problems now are mostly Hard, so the pace drops to about 15 a week and the time per problem rises. Week 17 = monotonic structures plus range queries, Week 18 = advanced graphs plus string algorithms, Week 19 = design problems plus mixed hards, Week 20 = mock interview week with no new ladders.

### Monotonic stack and deque (Week 17)

A monotonic stack or deque keeps candidates in sorted order so that each element is pushed and popped once, which makes the whole pass O(n).

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 316 | Remove Duplicate Letters | Medium | Pop larger letters that appear again later |
| 456 | 132 Pattern | Medium | Decreasing stack with a tracked "two" value |
| 907 | Sum of Subarray Minimums | Medium | Previous and next smaller element per index |
| 1438 | Longest Continuous Subarray With Absolute Diff at Most Limit | Medium | Two deques, max and min |
| 1696 | Jump Game VI | Medium | DP optimised with a monotonic deque |
| 85 | Maximal Rectangle | Hard | Histogram (84) on every row |
| 862 | Shortest Subarray with Sum at Least K | Hard | Deque over prefix sums |
| 1944 | Number of Visible People in a Queue | Hard | Decreasing stack from the right |

Reinforce: 402 Remove K Digits, 1673 Find the Most Competitive Subsequence, 2398 Maximum Number of Robots Within Budget.

### Range queries: Fenwick tree, segment tree and sweep line (Week 17)

When you need many prefix or range sums with updates, use a Fenwick tree (BIT) or segment tree: O(log n) per query or update. Counting problems such as "smaller elements to the right" become BIT queries after coordinate compression.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 307 | Range Sum Query - Mutable | Medium | Fenwick tree or segment tree |
| 315 | Count of Smaller Numbers After Self | Hard | BIT over compressed values, scan right to left |
| 493 | Reverse Pairs | Hard | Merge sort count, or BIT |
| 327 | Count of Range Sum | Hard | Prefix sums plus merge sort or BIT |
| 218 | The Skyline Problem | Hard | Sweep line with a max-heap |
| 699 | Falling Squares | Hard | Segment tree with range max, or interval list |

Reinforce: 303 Range Sum Query - Immutable, 315 redone with merge sort instead of BIT.

### Advanced graphs and union-find (Week 18)

Combine the Phase 3 tools: Union-Find with offline processing, Tarjan's bridges, BFS over states, and re-rooting on trees.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 1202 | Smallest String With Swaps | Medium | Union indexes, sort letters inside each group |
| 947 | Most Stones Removed with Same Row or Column | Medium | Union rows and columns as nodes |
| 827 | Making A Large Island | Hard | Label islands, then try each water cell |
| 803 | Bricks Falling When Hit | Hard | Reverse time, add bricks back with Union-Find |
| 1192 | Critical Connections in a Network | Hard | Tarjan low-link bridges |
| 1489 | Find Critical and Pseudo-Critical Edges in MST | Hard | Kruskal with edge exclusion and forcing |
| 882 | Reachable Nodes In Subdivided Graph | Hard | Dijkstra, then count the sub-nodes reachable |
| 126 | Word Ladder II | Hard | BFS for layers, DFS to rebuild all paths |
| 773 | Sliding Puzzle | Hard | BFS over board states as strings |
| 834 | Sum of Distances in Tree | Hard | Re-rooting DP |

Reinforce: 1462 Course Schedule IV, 1631 Path With Minimum Effort (redo with Union-Find), 685 Redundant Connection II.

### String algorithms (Week 18)

Two tools do most of the work: a prefix function (KMP) for pattern matching and prefix tricks, and a rolling hash for comparing substrings in O(1).

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 28 | Find the Index of the First Occurrence in a String | Easy | Brute force first, then KMP |
| 459 | Repeated Substring Pattern | Easy | Prefix function, or search in s+s |
| 187 | Repeated DNA Sequences | Medium | Rolling hash or set of substrings |
| 686 | Repeated String Match | Medium | Repeat enough times, then search |
| 214 | Shortest Palindrome | Hard | KMP on s + "#" + reverse(s) |
| 1392 | Longest Happy Prefix | Hard | Prefix function |
| 1044 | Longest Duplicate Substring | Hard | Binary search on length plus rolling hash |

Reinforce: 5 Longest Palindromic Substring (try Manacher's algorithm), 438 Find All Anagrams (redo).

### Data structure design (Week 19)

Design questions test whether you can combine structures to hit a complexity target. Say the required operations and their target complexity first, then pick the structures.

| # | Problem | Level | Key idea |
| --- | --- | --- | --- |
| 705 | Design HashSet | Easy | Buckets of lists |
| 706 | Design HashMap | Easy | Buckets with chaining |
| 380 | Insert Delete GetRandom O(1) | Medium | Array plus map of value to index |
| 622 | Design Circular Queue | Medium | Fixed array with head and count |
| 398 | Random Pick Index | Medium | Reservoir sampling |
| 528 | Random Pick with Weight | Medium | Prefix sums plus binary search |
| 460 | LFU Cache | Hard | Frequency buckets of ordered keys |
| 432 | All O\`one Data Structure | Hard | Doubly linked list of count buckets |

Reinforce: 146 LRU Cache (redo from memory), 981 Time Based Key-Value Store (redo), 1146 Snapshot Array.

### Mixed hards (Week 19)

One problem per day, 45 minutes of honest effort before any hint. These need two patterns at once.

| # | Problem | Level | Patterns combined |
| --- | --- | --- | --- |
| 480 | Sliding Window Median | Hard | Sliding window plus two heaps |
| 689 | Maximum Sum of 3 Non-Overlapping Subarrays | Hard | Prefix sums plus DP |
| 30 | Substring with Concatenation of All Words | Hard | Sliding window plus hashing |
| 68 | Text Justification | Hard | Greedy with careful simulation |
| 732 | My Calendar III | Hard | Sweep line or segment tree |
| 2402 | Meeting Rooms III | Hard | Two heaps, simulation |

### Mock interview week (Week 20)

No new ladders. The goal is to perform under interview conditions: thinking aloud, stating complexity, testing your own code, and recovering when stuck.

| Day | Session |
| --- | --- |
| 1 | Mock 1: two Medium problems back to back in 45 minutes, talking through every step |
| 2 | Mock 2: one Medium then one Hard in 60 minutes |
| 3 | Redo the 10 problems in your log with the most failed attempts |
| 4 | Mock 3: random pattern mix; pick problems from a family you feel weakest in |
| 5 | Take a LeetCode weekly contest (or a virtual one) and review the problems you missed |
| 6 | Reread the cheat sheet below and your notes; rest the evening before any real interview |

Two ways to get real mocks: ask a friend to read you a problem and watch you code, or use a peer-practice site. Either beats solving silently.

## Pattern recognition cheat sheet

Most of the skill in interviews is naming the pattern within the first two minutes. Match the wording of the problem to a row, then check the example problems.

| Clue in the problem | Pattern | Examples |
| --- | --- | --- |
| Sorted array, find a pair or triplet | Two pointers | 167, 15 |
| Longest or shortest contiguous subarray or substring with a condition | Sliding window | 3, 76 |
| Count subarrays with a given sum | Prefix sum plus hash map | 560, 525 |
| Sorted or rotated input; "minimise the maximum"; "smallest x such that" | Binary search, possibly on the answer | 33, 875, 410 |
| Next greater or smaller element | Monotonic stack | 739, 84 |
| Matching brackets, nesting, undo | Stack | 20, 394 |
| Top k, kth largest, running median | Heap | 215, 295 |
| Overlapping ranges, scheduling | Intervals: sort, then sweep | 56, 435 |
| Cycle in a list, or array values acting as pointers | Fast and slow pointers | 141, 287 |
| "For each node", maximum path, tree properties | DFS that returns a value | 543, 124 |
| Level by level, fewest steps when every move costs the same | BFS | 102, 994 |
| Components, "are these connected", merging groups | Union-Find | 684, 721 |
| Prerequisites, dependency order | Topological sort | 207, 210 |
| Fewest cost with weighted edges | Dijkstra | 743, 1631 |
| All subsets, permutations or combinations, n at most 20 | Backtracking | 78, 46 |
| Count ways, best cost, overlapping subproblems | Dynamic programming | 322, 1143 |
| A locally best choice that is never regretted | Greedy | 55, 134 |
| Prefix lookups over many words | Trie | 208, 212 |
| Pairs cancel, or sets of at most 20 items | Bit manipulation | 136, 78 |
| Design with O(1) operations | Hash map plus list | 146, 380 |
| Range sums with updates | Fenwick or segment tree | 307, 315 |
| Pattern or duplicate substring search | KMP or rolling hash | 28, 1044 |

## Tracking, revision and getting unstuck

Solving a problem once teaches you little; solving it again a week later without help is what builds the pattern. Keep one log, and edit the table below as you go.

| Date | # | Problem | Pattern | Result | Minutes | What I missed | Redo +1 | Redo +7 | Redo +21 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Example | 1 | Two Sum | Hash map | Unaided | 8 | Nothing | Pending | Pending | Pending |

For Result, use one of three words: Unaided, Hint, or Solution. A problem is retired after three clean unaided redos.

### When you are stuck

1. Write the brute force and its complexity, then find the work it repeats.
2. Solve a tiny example by hand and notice what you do without thinking.
3. Check the cheat sheet for a matching clue.
4. Re-read the constraints; they usually rule out half the options.
5. At the timer, take hints in order: pattern name, approach in words, then code.
6. After solving, write one sentence on the insight that unlocked it, in the "What I missed" column.

### Habits to build for the real interview

1. Restate the problem and ask about edge cases before coding.
2. Give the brute force first, then improve it aloud.
3. Name time and space complexity before and after writing code.
4. Test with an empty input, a single element, duplicates, negatives and the largest allowed size.

### If your time is different

| Your situation | Adjustment |
| --- | --- |
| 1 hour a day | Double the weeks of every phase, and skip the Reinforce lines and the stretch problems |
| Interview in about 8 weeks | Do Phases 1-3 only, keep Easy and Medium rows, and take just one Hard per ladder |
| Already comfortable with basics | Skip Phase 0 and start each ladder at its first Medium row |
| Missing the 70% mark on a ladder | Stay on that ladder another week; the plan is paced by mastery, not the calendar |
