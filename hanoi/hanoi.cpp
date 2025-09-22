#include "hanoi.hpp"
#include <iostream>

Hanoi::Hanoi(int n, int m){
    discs=n;
    num_towers=m;
    move_count = 0; // reset:start counter

    for(int i=0;i<num_towers;i++){
        std::vector<int> temp;
        towers.push_back(temp);
    }
    for(int i=discs;i>0;i--){
        towers[0].push_back(i);
    }
}

void Hanoi::print(){
    for(int i=0;i<num_towers;i++){
        std::cout << "Tower " << i+1 << " contains: [ ";
        std::vector<int>::iterator it;
        for(it=towers[i].begin();it!=towers[i].end();it++){
            std::cout << *it << " ";
        }
        std::cout << "]" << std::endl;
    }
}

bool Hanoi::is_valid(){
    for(int i=0;i<num_towers;i++){
        if(towers[i].size()>0){
            std::vector<int>::iterator it;
            for(it=towers[i].begin();it!=towers[i].end()-1;it++){
                if(*it < *(it+1)){
                    return false;
                }
            }
        }
        else
            continue;
    }
    return true;
}

void Hanoi::moveTop(int s, int d, bool b){ // moves the top disk from source tower s to destination tower d (if valid)
    if (b){
        std::cout << "4️⃣Tower: Move disk " << towers[s].back() << " from tower ";
    }else{
        std::cout << "⓷Tower: Move disk " << towers[s].back() << " from tower ";
    }
    
    std::cout << s+1 << " to tower " << d+1;
    towers[d].push_back(towers[s].back());
    towers[s].pop_back();
    move_count++; // increase counter

    if (is_valid())
        std::cout << " (Legal move)" << std::endl;
    else
        std::cout << " (Illegal move)" << std::endl;
}

void Hanoi::move(int n, int s, int d, int m, bool b){ // this is the recursion.
    // It moves n disks from the source s to the destination d using a "storage" disk m
    if(n==1)
        moveTop(s, d, b); // if only one disk is to be moved this is the same as moving immediately the top disk from source s to destination d
    else{ // if more than one moves, then we recursively break it down into moving n-1 disks first, followed by a single disk later.
        move(n-1,s,m,d,b); // notice the change: moving the n-1 disks we use as a new destination the previous "storage"; and the new storage is the previous destination.
        moveTop(s,d,b); // this leaves one disk to be moved immediately to the destination.
        move(n-1,m,d,s,b); // finally, we move the remaining ones from the storage (where they currently are) to the destination using the original source as the new storage.
    }
}

long long Hanoi::get_move_count() {
    return move_count;
}

// recursive loop for 4 towered game
void Hanoi::move_4_towers(int n, int s, int d, int m1, int m2) {
    if (n <= 0) {
        return;
    }
    if (n == 1) {
        moveTop(s, d, true);
        return;
    }

    // calculation of k
    int k = static_cast<int>(floor(sqrt(2 * n)));
    if (k >= n) { k = n - 1; }
    if (k < 1) { k = 1; }

    // move number of n-k disk to m1
    move_4_towers(n - k, s, m1, d, m2);

    // the rest of disk shold move to m2 tower this is also like 3 towered solution
    move(k, s, d, m2, true);

    // move number of n-k disk from the m1 to destination
    move_4_towers(n - k, m1, d, s, m2);
}

