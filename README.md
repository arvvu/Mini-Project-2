build:
g++ main.cpp queue.cpp -o Queue 

run:
./Queue


File Structure: main.cpp, queue.cpp, and queue.h are all in the same folder. I know the project instructions said to have the header file in a "include" subfolder and the .cpp files
in a "src" subfolder, but when I tried this I couldn't figure out how to get the compiler to know where to find the "queue.h" file that was referenced in the cpp files, so I decided to just
keep them all in one place.

Example Usage:

1 >> one (adds "one" to the queue)

1 >> two (adds "two" to the queue)

1 >> three (adds "three" to the queue)

3 (shows that "one" is at the front of the queue)

2 (dequeues the element "one")

1 >> one (re-queues "one" at the back of the queue)

5 (prints the queue, "two three one")
