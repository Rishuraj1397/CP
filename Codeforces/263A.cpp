/* so the problem states that htere is a 5*5 matrix
and it contains 24 zeros and 1 ones 
and that one will be anywhere in the matrix 
you have to find that one matrix and put it on position of 3rd row and 3rd coloumn
such that matrix will look beautiful and tell how many minimunm moves does it takes to reach at that positon

    there is two conditon  
        . You can only move froward or backward at once
        . you can only move 1 place up and down

amd this matrix 1 based indexing in both row and coloumn
*/


#include<iostream>
#include<cmath>

using namespace std;


int main(){
    int val;

//loops for finding position of that 1
    for (int r = 1; r <= 5; r++)
    {
        for (int c = 1; c <= 5; c++)
        {
            cin >> val;
        //when we found that one we will count moves by manhatten distance formula
            if(val == 1){
                int moves = abs (r -3) + abs(c - 3);
                cout << moves << endl;
                return 0;
            }
        }
        
    }
    
}