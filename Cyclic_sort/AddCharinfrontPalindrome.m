// Min Chars to Add for Palindrome
// acha to ye question smjho question me kya bola hai??
-- TO question kitne minumum charcter hoge front par jo add karle par given string ko plaindrome banade.
Phele ye aapko pata hona chahiye plaindrome kya hai??
Jo aage se aur piche se padhne me  same ho. jaise ki MaM,PaaP,DaaD, Madam,Naman
Examppl:-s = "aacecaaaa"
 to 2 aa add hone chahiye jab banega ye Palindrome
 s = "aaaacecaaaa" TO 2 add to 2 hi return karna hai.

 // Ab socho isko slve kaise karne????
 First think in brute force
 TO ham jante hai agar Palindrome hai to age aur piche element same karne pedge,
 obsseve karo 
 s = "a a c e c a a a a" 
      0 1 2 3 4 5 6 7 8

a(0)==a(8) equal hai phir a(1)==a(7) hai sahi jaa rha hai  c(2)!=a(6) To plaindrome to nhi hai ti a(8) utha kar copy aa rhakde
// count-1
a(0)==a(7) equal hai phir a(1)==a(6) hai sahi jaa rha hai  c(2)!=a(5) To plaindrome to nhi hai 
// count-2
a(0)==a(6) equal hai phir a(1)==a(5) hai sahi jaa rha hai  c(2)==c(4) , Palindrome me center check nhi hota cause it always unique  to proper Palindrome hai 
 kya hamko is age check karna chahiye,nhi kyuki Palindrome to aur ye bhi mil chuka 2 'a' walo ko age kar na hai 

// code 
//  int main(){
//    string s = "aacecaaaa"
//   int count=0;
//    int N=s.size()-1;  
//    for(int i=0;i<N;i++){  // yaha i--N kyu kya pat bc saare unequal ho jaaye
//     int k=0;
//     int check=0; // palindrome is got or not
//     for(int j=N-i;j>=0;j--){
//         if(s[k]!=s[j]){
//             count++;
//             break;
//         }
//         k++;
//         if(k>=j){
//             check=1;  // plaindome mil ka logic agar plindrome mil to brak ho jaaye loop aage aur jane ka kio point hi nhi hai 
//         }
//     }
//     if(check){
//         break;
//     }
//    } 
//    return count;
//     }

// Imse kya problem Tiem complexity- O(N^2)  
// To ham isko O(N) Slove kar sakte hai???


 s = "a a c e c a a a a" 
      0 1 2 3 4 5 6 7 8

// Observe karo
1. a a c e c a a to alradt palindrome hai aur Longest prefix bhi hai  to isme kio problem nhi hai par end 2 'aa' extra hai to jinko bhi front me reverse kar kar copy karni pagei jab jaa kar proper palindrome hoga.
// To agar ham kaise bhi kar kar Longest prefix which is also suffix nikal le to 
// like here 
s = "a a c e c a a a a" 
what would be Longest palindromic prefix
a a c e c a a hi hoga isliye bol rha tha 

// Now To Lps to noraml me use kar kar 7 hi mila end to Longest prefix palindrome kaise kare??
// to ham Longest prefix palidroeme ko end kar de to??
// kaise karne socho?? reverse kakar??
   a a a a c e c  a a 
   par same LPs me liye asa age bhi ho hona isme Lps wali condition fillfilled hogi.

//    a a c e c a a a a + % +  a a a a c e c a a 
  Lps 0 1 0 0 0 1 2 3 3   0    1 2 2 2 0 0 0 1 7
  
  to end 7-s.size() 9
  ans=2 