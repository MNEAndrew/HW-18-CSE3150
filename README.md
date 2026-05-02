# HW 18 – Linked Lists & Smart Pointers (CSE 3150)

Four-phase assignment exploring raw pointers, `unique_ptr`, `shared_ptr`, and `weak_ptr` through singly and doubly linked list implementations.

## Phases

| Phase | File(s) | Description |
|-------|---------|-------------|
| 1 | `linked_list_raw.*` | Singly linked list with raw pointers, manual memory management |
| 2 | `linked_list_unique.*` | Singly linked list with `unique_ptr` chain, automatic cleanup |
| 3 | `doubly_linked_list_shared.*` | Doubly linked list with `shared_ptr` in both directions — demonstrates reference cycle / memory leak |
| 4 | `doubly_linked_list_weak.*` | Doubly linked list with `shared_ptr` forward and `weak_ptr` backward — cycle fixed |

## Building & Running

Requires g++ with C++20 support. With MSYS2 on Windows:

```bash
bash build_and_test.sh
```

Or compile each phase manually:

```bash
g++ -std=c++20 -Wall -Wextra linked_list_raw.cpp       main_phase1.cpp -o main_phase1
g++ -std=c++20 -Wall -Wextra linked_list_unique.cpp    main_phase2.cpp -o main_phase2
g++ -std=c++20 -Wall -Wextra doubly_linked_list_shared.cpp main_phase3.cpp -o main_phase3
g++ -std=c++20 -Wall -Wextra doubly_linked_list_weak.cpp   main_phase4.cpp -o main_phase4
```
