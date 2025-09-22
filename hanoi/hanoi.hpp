#ifndef hanoi_hpp
#define hanoi_hpp

#include <stdio.h>
#include <vector>

class Hanoi{
private:
    int discs;
    int num_towers;
    std::vector<std::vector<int>> towers;
    long long move_count; // counter variable

public:
    Hanoi(int, int);
    bool is_valid();
    void print();
    
    void moveTop(int, int,bool);
    void move(int, int, int, int, bool);
    
    // recursive function for 4 tower problem
    void move_4_towers(int n, int s, int d, int m1, int m2);

    // returns  counter because i defined it as private variable
    long long get_move_count();
};

#endif /* hanoi_hpp */
