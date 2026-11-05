class Solution {
public:
    string solveEquation(string e) {
        int c1=0,xl=0,xr=0,c2=0;
        int i=0,sign=0;
        string num="";
        while(i<e.size())
        {
            while(e[i]>='0' && e[i]<='9'){
             num+=e[i];
             i++;
            }
            if(e[i]=='x'){
               int coef = num.empty() ? 1 : stoi(num);
                if(!sign) xl += coef;
                else xl -= coef;
                num="";
                i++;
            }
            else if(e[i]=='+' || e[i]=='-'){
                if(!num.empty()){
                if(!sign)c1+=stoi(num);
                else c1-=stoi(num);
                num="";
                }
                sign=(e[i]=='+'?0:1);
                i++;
            }
            else if(e[i]=='=') break;
        }
        if(!num.empty())
        {
            if(!sign)c1+=stoi(num);
            else c1-=stoi(num);
            num="";
        }
        sign=0;
        i++;
        while(i<e.size())
        {
            while(e[i]>='0' && e[i]<='9'){
             num+=e[i];
             i++;
            }
            if(e[i]=='x'){
              int coef = num.empty() ? 1 : stoi(num);
                if(!sign) xr += coef;
                else xr -= coef;
                num="";
                i++;
            }
            else if(e[i]=='+' || e[i]=='-'){
                if(!num.empty()){
                if(!sign)c2+=stoi(num);
                else c2-=stoi(num);
                num="";
                }
                sign=(e[i]=='+'?0:1);
                i++;
            }
        }
          if(!num.empty())
        {
            if(!sign)c2+=stoi(num);
            else c2-=stoi(num);
            num="";
        }
        if(c1==c2 && xl==xr) return "Infinite solutions";
        else if(xl==xr && c1!=c2) return "No solution";
        else{
            string val=to_string((c2-c1)/(xl-xr));
            string ans="x="+val;
            return ans;
        }
    }
};