// Rat in a Maze
// given:- binary array maze[][] n*n contains 0s and 1s.
// find karne hai all possible ways from maze cell (0,0) to the destination cell (n-1,n-1)(it is last cell)
// The Rat can move in 4 direction up(U), down(D), left(L), and right(R).

// -- in maze[][]
// 1 represents an open cell through which the rat can move.
// 0 represents a blocked cell that cannot be traversed.

// Rules:-
// 1. if rat has throght 1 (open) cell  so can't again visited same cell.

// return
// all possible ways in lexicographically increasing order.

// Example:-

// Input: maze[][] = {{1, 0, 0, 0}, 
//                   {1, 1, 0, 1}, 
//                   {1, 1, 0, 0},
//                   {0, 1, 1, 1}}
// Output: ["DDRDRR", "DRDDRR"]

// rcurtion tree:- vs code bana bahut hard  hai to notebook me bano.

// par ham siko ek tree ki brach se smjh sakte hai aur sab same logic follow hoga.
//                                Rat(0,0,"")
//                           /        |        |        \
//                       U❌          D         R❌      L❌
//                                    |
//                              Rat(1,0,"D")
//                         /      |      |      \
//                     U❌       D        R       L❌
//                               |        |
//                       Rat(2,0,"DD")  Rat(1,1,"DR")
//                      /    |     |     \          \
//                  U❌    D❌     R       L❌      ...
//                                  |
//                         Rat(2,1,"DDR")
//                      /      |      |      \
//                   U         D       R❌     L❌
//                   |         |
//           Rat(1,1,"DDRU")  Rat(3,1,"DDRD")
//                |                |
//          (Dead End)        Rat(3,2,"DDRDR")
//                                  |
//                            Rat(3,3,"DDRRDR")
//                                  |
//                          ✅ Destination Reached
//    rat=chuha                      
// dekho 4 direction hai rat ke pass to har cell par check karega ki up,down,right,left jaa karta hai hu ?
// let suppose cell(0,0) hai is par 1 hai
// aur only down jaa sakta hai to par uske pass 4 direction hai to up ya left me jaayega to out bound ho jayega aur if right me 0 hai yaha par jaa nhi sakta
// down= (row+1,col ) ✅
// aur ke mention hai is position par check kar chuke hai us par is jaa karte 
// to har vaild direction  se visited[row][col]=true;

// par ham check kaise kare ki ham out of bound nhi jaa rhe aur ham visited direction par jaa rhe hai aur jis par jaa rhe hai vo true to alrady visited to nhi hai .

// out of bound ke liye :-
// for example up direction ke liye 
//  block direction and visisted direction ke liye 
// if ((row - 1 >= 0 && row - 1 < n) &&
//     (col >= 0 && col < n) &&
//     maze[row - 1][col] &&
//     !visited[row - 1][col])

// to dekho uper wali nhi jaa ja to ham D ke jaa karte hai to down ke liye kya hoga??
// if(raw+1 < n && raw+1 >= 0 && col < n && col >= 0) && maze[raw-1][col] && !visited[row-1][col] )

// rest of condition will also crated by smae and we will do make making tree:-
//                                 Rat(0,0,"")
//                           /        |        |        \
//                       U❌          D         R❌      L❌
//                                    |
//                              Rat(1,0,"D")
//        visited[0][0]-t;                      
// up - liye out of bound hogya 
// phir try karte hai Down liye 
// down par vaild hai hai 
// ""-"D" hogya and recurion call kardi kyuki call possible way dekhene hai na 

//                                Rat(0,0,"")
//                           /        |        |        \
//                       U❌          D         R❌      L❌
//                                    |
//                              Rat(1,0,"D")
//                         /      |      |      \
//                     U❌       D        R       L❌
//                               |        |
//                       Rat(2,0,"DD")  Rat(1,1,"DR")
//  visited[1][0]-t;   
// agaain up me check kar chuke hai to vaha nhi aa jaa karte hai 
// and down chalega 
// ""-"DD"

//                               Rat(0,0,"")
//                           /        |        |        \
//                       U❌          D         R❌      L❌
//                                    |
//                              Rat(1,0,"D")
//                         /      |      |      \
//                     U❌       D        R       L❌
//                               |        |
//                       Rat(2,0,"DD")  Rat(1,1,"DR")
//                      /    |     |     \          \
//                  U❌    D❌     R       L❌      ...
//                                  |
//                         Rat(2,1,"DDR")
//  visited[2][0]-t;   
// and again up is going to run 
// and down bhi invalid hai 
// ""- to check kaerga right "R" way se
// if(raw <= n && raw > 0 && col+1 <= n && col+1 > 0) && maze[raw][col+1] && !visited[row][col+1])
// yes hai haa to 
// "DD"-"DDR"
// again recurtion call hote huye
                        
//                                Rat(0,0,"")
//                           /        |        |        \
//                       U❌          D         R❌      L❌
//                                    |
//                              Rat(1,0,"D")
//                         /      |      |      \
//                     U❌       D        R       L❌
//                               |        |
//                       Rat(2,0,"DD")  Rat(1,1,"DR")
//                      /    |     |     \          \
//                  U❌    D❌     R       L❌      ...
//                                  |
//                         Rat(2,1,"DDR")
//                      /      |      |      \
//                   U         D       R❌     L❌
//                   |         |
//           Rat(1,1,"DDRU")
// vitied[2][1]=t;
// is bar up 1 hai aur vaild bhi to 
// DDR-"DDRU"

// visited[1][1]=t;
// is barr uo check nhi hoga down check ho chuka skip and right block hai skip and left par check kaise kerga
// if(row>0 && row<=n-1 &&  col-1 <= n && col-1 > 0) && maze[raw][col-1] && !visited[row][col-1])
//  par bhi nhi hai valid to kya kare?
// "DDRU" again hamko rk step jo kiya usko undo karna hoga like DDR karna hoga jabhi to again all possible path find karega par visited[1][1] ko false karna hoga ye backtracking hai aur visited[1][1] false kyu kiya ye to visited ho chuke hai dekho all possible find kar rhe hai jo jab check again down se start karega call stack yehi par le jaayega aur D se start karega jab again call stack maze[1][0] hoga to isko maze[1][1] bhi check karna hoga na jabhi to all possible way find krega.

// yeh haa all loic iska 





// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;
// bool is_SafePos( vector<vector<int>> &maze,int raw,int col,vector<vector<bool>>&visited){

//     int n = maze.size();

//     // 1. Fixed >= check to prevent out-of-bounds access
//     if (raw >= n || raw < 0 || col >= n || col < 0) {
//         return false;
//     }
//     if(!maze[raw][col])
//     {
//        return 0;
//     }
//     if(visited[raw][col]){
//         return 0; 
//     }

//     return 1;
// }
// void Rat( vector<vector<int>> &maze,vector<string>&ans, string &temp,int row,int col, vector<vector<bool>>&visited)
// {
//     if(row==maze.size()-1 && col==maze.size()-1){
//         ans.push_back(temp);

//         for (int i = 0; i < temp.size(); i++)
//         {
//             cout<<temp[i];
//         }
//         return;
//     }
//     visited[row][col]=true;

//     // up
//     int x=row-1;
//     int y=col;
//      if(is_SafePos(maze,x,y,visited)){
//      temp.push_back('U');
//         Rat(maze,ans,temp,x-y,visited);
//         temp.pop_back();
//      }
//     // down
//      x=row+1;
//      y=col;
//        if(is_SafePos(maze,x,y,visited)){
//         temp.push_back('D');
//         Rat(maze,ans,temp,x+y,visited);
//         temp.pop_back();
//        }
//         // right
//         x=row;
//         y=col+1;
//        if(is_SafePos(maze,x,y,visited)){
//         temp.push_back('R');
//         Rat(maze,ans,temp,x,y,visited);
//         temp.pop_back();
//        }
//        // left
//          x=row;
//         y=col-1;
//        if(is_SafePos(maze,x,y,visited)){
//         temp.push_back('L');
//         Rat(maze,ans,temp,x,y,visited);
//         temp.pop_back();
//        }
//        visited[row][col]=false;

// }
// int main(){
//   vector<vector<int>> maze = {{1, 0, 0, 0}, 
//                             {1, 1, 0, 1}, 
//                             {1, 1, 0, 0},
//                             {0, 1, 1, 1}};
                            
//      int row=0;
//      int col=0;
//      vector<string>ans;
//     int n = maze.size();
// // Create an N x N grid initialized to false
// vector<vector<bool>> visited(n, vector<bool>(n, false));
//      string temp;
//      Rat(maze,ans,temp,row,col,visited);
   
     

//     return 0;
// }