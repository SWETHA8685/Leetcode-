class Solution {
public:
    string reverseWords(string s) {
        
       reverse(s.begin(),s.end());
       int n=s.length();
       int i=0,j=0,start=0;
       while(i<n)
       {
             while(i<n && s[i]==' ')
             {  
                 i++;
                
              }
              start=j;
              while(i<n && s[i]!=' ')
              {
                s[j++]=s[i++];

              }
              reverse(s.begin()+start,s.begin()+j);
              if(i<n)
              s[j++]=' ';

       }
       s.resize(j);
       if(!s.empty() && s.back()==' ')
       s.pop_back();
       return s;
      
    }
};