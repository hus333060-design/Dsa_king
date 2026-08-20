// 455. Assign Cookies
// -- dekho smjhte hai qustion question kya bol rhe hai. 
// supoose App parents ho aap chante har bache ke pass one cookies du jo cookies mere pass hai.par  each kid has it greed factor us kid to apne gredd factor ke equal cookies chahiye yaha use jayada , hamko return karna hai maximum kitne bacho is condition ke acc cookes assing hogyi.
// Example- g = [1,2], s = [1,2,3]
// g[i]= kid ka factor
// s[i]=number of cookies
//  i       j
// [1,2]   [1,2,3]   - (s[i]<=g[j])  count++ (1)
//    i       j
// [1,2]   [1,2,3]   - (s[i]<=g[j])  count++ (2)

// i is represnting i is out boudery so all cookes had been assing.

// s=[1,4,3,7]
// g=[9,1,3,2]


//  i          j
// [1,4,3,7]  [9,1,3,2]  - (s[i]>=g[i])  count++ (1)
// par isme ek problem nhi hai ki jab kid g[0] can be satify with only 1 why are giviing to 9 we can give to anyone is max allocation to ki ho payega.

// to hamko size of cookies g[i] acc to us s[] array me pass wali value karni hai,par kaise ho sakta hai? 
// agar ham dono array ko sort karde to is g[i] ko uske acc s[i] value allocate ho ho jaye
//  i          j
// [1,3,4,7]  [1,2,3,9]   (s[i]<=g[j]) count++;
//    i          j
// [1,3,4,7]  [1,2,3,9]   (s[i]<=g[j])  j++; 
//    i            j
// [1,3,4,7]  [1,2,3,9]   (s[i]<=g[j])  count++; (2)
//      i           j
// [1,3,4,7] [1,2,3,9]  (s[i]<=g[j])  count++; (3)

// now all cookies j is out bound so end looped process

// // code:- 
//  int findContentChildren(vector<int>& g, vector<int>& s) {
//         sort(g.begin(),g.end());
//         sort(s.begin(),s.end());

//         int i=0;
//         int j=0;
//         int count=0;
//         while(i<g.size() && j<s.size())
//         {
//             if(g[i]<=s[j]){
//                  i++;
//                  count++;     
//             }
//             j++;
//         }
//         return count;
//     }