# 🎵 Smart Playlist Manager (C++)

An interactive, terminal-based music playlist engine implemented from scratch in **C++** using a custom **Doubly Linked List** data structure. 

This project simulates the core backend mechanics of modern audio streaming applications (like Spotify or Apple Music), allowing seamless bidirectional track navigation in constant $O(1)$ time without relying on standard library containers like `std::list`.

---

## ✨ Key Features

* **🔄 Bidirectional Navigation:** Move forward (`Next Song`) and backward (`Previous Song`) through the playlist instantaneously using `next` and `prev` pointers.
* **🛡️ Boundary & Edge-Case Safety:** Includes intelligent boundary detection that warns users when they reach the very beginning or the absolute end of the playlist without crashing.
* **📥 Vector Ingestion (`VectorToLinkedList`):** Efficiently converts raw sequential data (vectors/arrays) into dynamically linked nodes.
* **🧹 Zero Memory Leaks:** Features a dedicated `Deletion()` memory cleanup routine that systematically deallocates heap memory (`delete`) for every node upon program termination.

---

## 🧠 Data Structure Architecture

Why use a **Doubly Linked List** for a playlist?
1. **$O(1)$ Track Switching:** Unlike arrays where inserting or rearranging songs requires shifting elements ($O(N)$ time), a Doubly Linked List allows instant song transitions using memory pointers.
2. **Two-Way Traversal:** Each node maintains knowledge of both the upcoming track (`next`) and the previously played track (`prev`), making "Previous Song" functionality native and trivial.

### Node Anatomy:
```text
 +--------+      +-------------------+      +--------+
 |  PREV  |<-----|  DATA (Song ID)   |----->|  NEXT  |
 +--------+      +-------------------+      +--------+
