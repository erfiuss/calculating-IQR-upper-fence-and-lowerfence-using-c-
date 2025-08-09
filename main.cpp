#include<iostream>
#include<vector>
#include<fstream>

using namespace std;

int count (string s, string delim)
{
    int cnt = 0;
    int st = 0;
    while (true)
    {
        int lc = s.find(delim, st);
        if (lc != -1)
        {
            cnt++;
            st = lc+1;
        }
        else
        {
            break;
        }
    }
    return cnt;
}
string* split(string s, string delim)
{
    int cnt = count(s, delim)+1;
    string* parts = new string[cnt];
    int en = 0;
    int st = 0;
    for (int i = 0; i < cnt-1; i++)
    {
        en = s.find(delim, st);
        parts[i] = s.substr(st, en-st);
        st = en + delim.size();
    }
    parts[cnt-1] = s.substr(st);
    return parts;
}


int main()
{
    vector<float> A;
    ifstream f1 ("score.txt");
    while (f1.eof() == 0)
    {
        string s;
        getline (f1, s);
        if (s == "")
        {
            break;
        }
        string *parts = split (s, ",");
        A.push_back(stof(parts[0]));
    }
    float a = 0;
    int h = 0;
    while(true)
    {
        int h = 0;
        for (int i = 0; i < A.size()-1; i++)
        {
            if (A[i] > A[i+1])
            {
                float c = 0;
                c = A[i+1];
                A[i+1] = A[i];
                A[i] = c;
                h = 1;
            }
        }
        if (h == 0)
        {
            break;
        }
    }
    
    int count = 0;
    for (int i = 0; i < A.size(); i++)
    {
        count++;
    }
    int q1 = (count*1/4)+1;
    int median = (count*2/4)+1;
    int q3 = (count*3/4)+1;

    float IQR = A[q3] - A[q1];
    float upperfence = A[q3]+(1.5*IQR);
    float lowerfence = A[q1]-(1.5*IQR);
    cout << "IQR: " << IQR << endl;
    cout << "Upperfence: " << upperfence << endl;
    cout << "Lowerfence: " << lowerfence << endl; 

    return 0;
}