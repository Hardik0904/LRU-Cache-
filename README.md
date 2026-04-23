# LRU Cache in C++

## 📌 Overview
This project implements an LRU (Least Recently Used) Cache using:
- Doubly Linked List
- Hash Map (unordered_map)

## ⚡ Features
- O(1) get() operation
- O(1) put() operation

## 🧠 Approach
We combine:
1. HashMap → for fast lookup
2. Doubly Linked List → to maintain usage order

## 🛠️ Tech Stack
- C++
- STL (unordered_map)

## ▶️ How to Run

g++ src/main.cpp src/LRUCache.cpp -I include -o lru
./lru

## 📷 Example
Input:
put(1,1)
put(2,2)
get(1)

Output:
1

## 📚 Learning
This project helped in understanding:
- Design patterns
- Memory management
- Efficient data structures