class Solution {
public:

    string encode(vector<string>&v)
{
int required_space=0;
string encoded_string;
for(auto &s:v)
{
required_space+=(to_string(s.length()).length()+1);
required_space+=s.length();
}
encoded_string.reserve(required_space);
for(auto &s:v)
{
encoded_string+=to_string(s.length());
encoded_string+=",";
encoded_string+=s;
}
return encoded_string;
}
vector<string> decode(string encoded_string)
{
vector<string> decoded_strings;
int i,k;
auto sz=encoded_string.length();
int len;
i=0;
while(i<sz)
{
k=i;
while(encoded_string[i]!=',') i++;
len=stoi(encoded_string.substr(k,i-k));
i++;
decoded_strings.push_back(encoded_string.substr(i,len));
i+=len;
}
return decoded_strings;
}
};
