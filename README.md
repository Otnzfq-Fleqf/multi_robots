# multi_robots

Concurrency focused systems programming project that coordinates multiple robots moving through a shared environment without colliding or corrupting shared state.

## Overview

This project visits one of the core problems in operating systems and parallel programming: how multiple independent workers can safely share limited resources at the same time.

In this implementation, multiple robots run concurrently while synchronization logic is used to control access to shared areas of the world. The project is centered on process and thread coordination, mutual exclusion, and correctness under concurrent execution.

## What this project demonstrates

- Concurrent programming fundamentals
- Synchronization with semaphores
- Mutual exclusion primitives
- Coordination of multiple workers competing for shared resources
- Reasoning about race conditions, deadlock risks, and shared state
- Systems-level debugging and correctness thinking
- Building logic that behaves safely under interleaved execution

## Why I kept this project

I keep this repo public because it shows lower-level CS work that is different from standard CRUD/web projects. It is a good example of systems problem solving and it demonstrates that I have worked with concurrency concepts beyond the surface level coursework.

## Skills that it shows:

- C
- Systems programming
- Parallel or concurrent execution models
- Semaphore synchronization
- Shared resource protection
- Debugging nondeterministic behavior
- Correctness focused engineering

## Project goal

The goal of the project is to allow multiple robots to make progress through the environment while having safe access to shared resources. In practice, that means the program must coordinate the robots behavior so that execution does not lead to invalid state transitions, unsafe overlap, or broken logic caused by race conditions.

## Key concepts

### Concurrency
Multiple robots are active during the same run, this creates interleaving between operations.

### Synchronization
Semaphores or mutex-style coordination is used so robots don't enter sections unsafely.

### Shared resources
Parts of the simulated world are shared, so access must be controlled carefully.

### Correctness under contention
The challenge is not just making the program run, but making it run correctly when several robots contend for the same resources.

## What I learned from this project

This project strengthened my understanding of how hard concurrent programs can be to reason about. It made me think carefully about the execution order, the critical sections, and what can go wrong when multiple actors interact with a shared state at nearly the same time in space.

## Running the project

Add the exact build and run steps for your version here.

Example structure:

```bash
# compile
make

# run
./multi_robots
