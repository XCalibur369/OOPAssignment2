#include<iostream>
#include<stack>
#include<string>

using namespace std;

bool isValid(string s){
    stack<char> st;
    
    for(char c:s){
    if(c=='(' || c=='{' || c=='['){
        st.push(c);
    }else{
        if(st.empty())
            return false;
                
        char top=st.top();
        st.pop();
                
        if (c==')' && top!='(')
            return false;
        if (c=='}' && top!='{')
            return false;
        if (c==']' && top!='[')
            return false;
    }
}
    
    return st.empty();
}

int main(){
    string s;
    cout<<"Enter bracket sequence: ";
    cin>>s;
    
    if(isValid(s)){
        cout<<"\""<<s<<"\" is valid."<<endl;
    }else{
        cout<<"\""<<s<<"\" is not valid."<<endl;
    }
    
    return 0;
}
