# // understanding of the question
# -- to question me bola hai string given hai (s naam ki) , find karna hai proper prefix ki length jo prefix suffux bhi ho.
# Note:-hamko suffix aur prefix me entire string nhi leni.

# // if you didn't understand it,let's understand via example:-
# # s = "aabcdaabc"

# # prefix:- "a","aa","aab","aabc","aabcd","aabcda","aabcdaa","aabcdaab",aabcdaabc
# # suffix:- "c","bc","abc","aabc","daabc","cdaabc","bcdaabc","abcdaabc","aabcdaabc"

# to ham dekh "aabc" dono me same is length return karni hai .

# isko slove kaise karge socho even brute force will be accepted here.

# observation time buddy,see carefully
# to prefix naam string array bana de jo preifix hi saari string ko contain kar karta ho 
# aur same fot suffix
# phir prefix[i]==suffix[i] chekc kar check konsa equal hai

# code:-
# int n=str.size();
#         vector<string>prefix(n-1)
#   // bhai ye minus 1 kyu kiya?? question me given prefix and suffix should not be equal to the entire string. jaise egmaple prefix me end aabcdaabc aur suffix me aabcdaabc me bhi to ye wla hi always longest prefix=suffix hoga to isliye ko banane ke question me kiya

# vector<string>suffix(n-1);

# //All prefix strings
#  for(int i=0;i<str.size()-1;i++){   
#         for(int j=0;j<=i;j++){
#         prefix[i]+=str[j];
#         }
        

# // ALL suffix strings
#  for(int i=0;i<str.size()-1;i++){
#         for(int j=str.size()-(i+1);j<str.size();j++){
#         suffix[i]+=str[j];
#         }
#         }

#  int maxLen=0;
#         for(int i=0;i<prefix.size();i++){
#             if(prefix[i]==suffix[i]){
#              maxLen=max(maxLen,i+1);
#             }
#         }
        
#         return maxLen;


# "Ab observation karte hain ki O(N²) to O(N)."

#  s = "aabcdaabc"

#observation kar sakte hai ho par is type of question ke liye LPS Table smjhni padti hai ek baar nhi agar khub observation bano ko bahut time lega,aur most probabily observation bhi na aaye.

# To LPS Table hai kya?
# Lps tabele me har har index ye baata hai us index tak  proper longest prefix jo equal hai suffix uski lenght ky hai

To Lps table bante kaise hai??
# vector<int>LPS(s.size(),0)
par s.size() ki kyu banti hai??
# ans:- back to defination Lps par index ye batta us index tak  proper longest prefix jo equal hai suffix uski lenght ky hai
to har substring prefix wla hoga uska batna hai usko given size ke acc hi to banege bhai i know it confusing just har index par store kar ek value har proper longest prefix jo equal hai suffix ke liye

# to isko Zero se kyu intilize kiya?? kyuki baata rhe hai abhi LPS ke index me kuch store nhi hai

// TO cholo LPS table se ye question slove karne ki try kar karte hai.

# Ex:-  s = "AAACAAA"

lps=[0,0,0,0,0,0,0]

iteration:-
i =1
substring = AA
len =0  (ye value hai pre-suf ki aabhi tak ki jo hai)
compare = if(A==A)
decision = len++ (kyu,kyuki 0 thi pre-suff value aur 1 aa gyi to incre to hoga hi) aur Lps[1]=len  aur i++ (yaha tak Lps hogya)

lps=[0,1,0,0,0,0,0]

iteration:-
i =2
substring = AAA
len =1  
compare = if(A==A)
decision = len++ (kyu,kyuki longest pre-suff ki value 1 thi aur aur match ho gya to len-2 ) aur Lps[2]=len  aur i++ (yaha tak Lps hogya)
lps=[0,1,2,0,0,0,0]


iteration:-
i =3
substring = AAAC
len =2
compare = if(A==C) NO
decision = to len me kya longest-prefix aur suffix ki value tab taki par yeh to nhi to len++ nhi ho skata par hamko chekc kar pedega ki kya aur phit AAAC me ho to phit kya karna chahiye??
to hamko A(index-1) aur C same ho aur len se is A kaise jaaye ham len=lps[len-1] kar de to isme A!=C bhi nhi hai to kya pata A(index-0) wlaa ho same to again len tha len=1 len=lps[len-1] to
A!=C
to ab len==0 ho gya len[3]=0 isme piche check nhi kar sakte bhai.

nore uper wali bhi itertion par mne easy karne ke liye yei par smjha di

iteration:-
i=4
substing:-AAACA
len=0 (iska mtlb abhi AAAC me kio AAAC me pre-suff nhi hai same wala to agar kio new charter aata hai to len++ mtlb len bataa abhi tak itne pre-suff ki itni hai 0 ha naya match hoga len=1 hi hoga)

if(A==A)
decision:- len++ , Lps[i]=1 ,i++

lps=[0,1,2,0,1,0,0]

iteration:-
i=5
substing:-AAACAA
len=1 

if(A==A)
decision:- len++ , Lps[i]=2 ,i++


iteration:-
i=7
substing:-AAACAAA
len=2

if(A==A)
decision:- len++ , Lps[i]=1 ,i++ (i-8) lopp ends


Index : 0 1 2 3 4

Char  : A B A B C

LPS   : 0 0 1 2 0

LPS[4] kyu nahi liya? LPS[3] hi kyu liya?

Text    = A B A B D A B A B C

Pattern = A B A B C

ham dekh sakte hai D and  C are unnequal pata hai check kyu hai  to check karn pattern me matched part me ki ye usme D aar hai agar no j =0 kar do text se matching hi i++ se